/*
 * XREFs of USBPORT_SystemPowerSxIrpCompletion @ 0x180038690
 * Callers:
 *     USBPORT_FdoSystemPowerIrpCompletion @ 0x180035F30 (USBPORT_FdoSystemPowerIrpCompletion.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1800187C0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018868 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_GetRootHubPdoExt @ 0x18001D600 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_DisarmHcForWake @ 0x180035930 (USBPORT_DisarmHcForWake.c)
 *     USBPORT_GetHcPowerState @ 0x1800362B4 (USBPORT_GetHcPowerState.c)
 *     USBPORT_IsHybridSleepState @ 0x1800365F8 (USBPORT_IsHybridSleepState.c)
 *     USBPORT_SetHcFdoPowerState @ 0x180037C3C (USBPORT_SetHcFdoPowerState.c)
 */

__int64 __fastcall USBPORT_SystemPowerSxIrpCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp, __int64 a3)
{
  char *DeviceExtension; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  int *RootHubPdoExt; // rax
  __int64 LowPart; // r12
  int *v9; // r15
  void *v10; // rdx
  unsigned __int32 v11; // edi
  __int64 v12; // rcx
  bool v13; // bl
  int v14; // eax
  int v15; // eax
  void *v16; // rdx
  __int64 v17; // rcx
  int v18; // ecx
  int v19; // r8d
  __int64 HcPowerState; // rax
  POWER_STATE v21; // ebx
  KIRQL v22; // al
  int v23; // r8d
  KIRQL v24; // r12
  void *v25; // r8
  __int64 v26; // rdx
  __int64 *IoRequestFromObject; // rbx
  __int64 v29; // [rsp+70h] [rbp+18h] BYREF

  v29 = a3;
  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *(_DWORD *)DeviceExtension, 0x4F444648u);
  RootHubPdoExt = USBPORT_GetRootHubPdoExt((__int64)DeviceObject);
  LowPart = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  LODWORD(v29) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v9 = RootHubPdoExt;
  KeResetEvent((PRKEVENT)(DeviceExtension + 5480));
  KeResetEvent((PRKEVENT)(DeviceExtension + 5456));
  v10 = DeviceObject->DeviceExtension;
  v11 = 0;
  if ( *((_QWORD *)v10 + 5) )
  {
    v12 = *((_QWORD *)v10 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v10 + 6) & *((_DWORD *)v10 + 8));
    *(_DWORD *)v12 = 1131443026;
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_QWORD *)(v12 + 16) = DeviceObject;
    *(_QWORD *)(v12 + 24) = LowPart;
  }
  *((_DWORD *)DeviceExtension + 419) &= ~0x100u;
  *((_DWORD *)DeviceExtension + 421) = LowPart;
  v13 = 1;
  if ( USBPORT_IsHybridSleepState((__int64)DeviceObject, (__int64)Irp, (int *)&v29) )
  {
    if ( v9 )
      v13 = (unsigned int)(v9[110] - 2) > 1;
  }
  else
  {
    v14 = *((_DWORD *)DeviceExtension + 419);
    if ( (v14 & 0x80u) != 0 && (_DWORD)LowPart == 5 )
    {
      v15 = v14 | 0x100;
      *((_DWORD *)DeviceExtension + 419) = v15;
      if ( (v15 & 1) != 0 )
      {
        USBPORT_DisarmHcForWake((__int64)DeviceObject);
        v16 = DeviceObject->DeviceExtension;
        if ( *((_QWORD *)v16 + 5) )
        {
          v17 = *((_QWORD *)v16 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v16 + 6) & *((_DWORD *)v16 + 8));
          *(_DWORD *)v17 = 826559824;
          *(_QWORD *)(v17 + 8) = 0LL;
          *(_QWORD *)(v17 + 16) = 0LL;
          *(_QWORD *)(v17 + 24) = 0LL;
        }
      }
    }
    else if ( v9 && (unsigned int)(v9[110] - 2) <= 1 )
    {
      v13 = 0;
    }
  }
  v18 = *((_DWORD *)DeviceExtension + 419);
  v19 = v29;
  *((_DWORD *)DeviceExtension + 422) = v29;
  if ( (v18 & 0x201) == 0x200 )
    v13 = 1;
  ++*((_DWORD *)DeviceExtension + 425);
  *((_DWORD *)DeviceExtension + 424) = v18 & 1;
  HcPowerState = USBPORT_GetHcPowerState((__int64)DeviceObject, (__int64)(DeviceExtension + 1704), v19);
  if ( HcPowerState )
  {
    if ( v13 )
      v21.SystemState = PowerSystemSleeping3;
    else
      v21.SystemState = *(_SYSTEM_POWER_STATE *)(HcPowerState + 4);
    v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 689);
    v23 = *((_DWORD *)DeviceExtension + 420);
    v24 = v22;
    if ( v23 == 8 )
    {
      v25 = DeviceObject->DeviceExtension;
      if ( *((_QWORD *)v25 + 5) )
      {
        v26 = *((_QWORD *)v25 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v25 + 6) & *((_DWORD *)v25 + 8));
        *(_DWORD *)v26 = 2017751378;
        *(_QWORD *)(v26 + 8) = DeviceObject;
        *(_QWORD *)(v26 + 16) = *((int *)DeviceExtension + 110);
        *(_QWORD *)(v26 + 24) = v21.SystemState;
      }
      USBPORT_SetHcFdoPowerState((__int64)DeviceObject, (__int64)Irp, 9, 11);
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v24);
      v11 = PoRequestPowerIrp(DeviceObject, 2u, v21, (PREQUEST_POWER_COMPLETE)USBPORT_PoRequestCompletionDx, Irp, 0LL);
      if ( v11 == 259 )
        return 3221225494LL;
    }
    else
    {
      USBPORT_SetHcFdoPowerState((__int64)DeviceObject, (__int64)Irp, v23, 11);
      KeReleaseSpinLock((PKSPIN_LOCK)DeviceExtension + 689, v24);
    }
  }
  else
  {
    v11 = -1073741823;
    Irp->IoStatus.Status = -1073741823;
  }
  IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject((__int64)DeviceObject, (__int64)Irp);
  PoStartNextPowerIrp(Irp);
  USBPORT_Core_FreeIoRequest(IoRequestFromObject);
  return v11;
}
