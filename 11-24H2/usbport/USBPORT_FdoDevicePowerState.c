/*
 * XREFs of USBPORT_FdoDevicePowerState @ 0x180035A00
 * Callers:
 *     USBPORT_FdoPowerIrp @ 0x180035D48 (USBPORT_FdoPowerIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_GetRootHubPortStatus @ 0x18001D6AC (USBPORT_GetRootHubPortStatus.c)
 *     USBPORT_RefRootHubPdo @ 0x18001DCC8 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x18001DDD4 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_SuspendDM_Timer @ 0x180031D0C (USBPORT_SuspendDM_Timer.c)
 *     USBPORT_TurnUsbControllerOff @ 0x180038998 (USBPORT_TurnUsbControllerOff.c)
 *     USBPORT_MpInterrupts @ 0x1800418F0 (USBPORT_MpInterrupts.c)
 *     __security_check_cookie @ 0x180044230 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_FdoDevicePowerState(__int64 a1, _IRP *a2)
{
  ULONG_PTR v2; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  unsigned int LowPart; // ecx
  unsigned int v7; // ecx
  _QWORD *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int16 v11; // bx
  unsigned __int16 v12; // si
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // rdx
  ULONG_PTR v16; // rbx
  int v17; // ecx
  int v18; // ecx
  ULONG_PTR v19; // rax
  __int64 v20; // rdx
  KIRQL v21; // di
  KIRQL v22; // al
  _IO_STACK_LOCATION *v23; // rax
  _IO_STACK_LOCATION *v24; // rax
  int v26; // [rsp+40h] [rbp-30h] BYREF
  int v27; // [rsp+44h] [rbp-2Ch] BYREF
  _QWORD v28[2]; // [rsp+48h] [rbp-28h] BYREF
  __int128 v29; // [rsp+58h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart )
  {
    v7 = LowPart - 2;
    if ( !v7 || v7 - 1 <= 1 )
    {
      v8 = (_QWORD *)USBPORT_RefRootHubPdo(a1, 0xFu);
      v9 = *(_QWORD *)(v2 + 1096);
      if ( *(_DWORD *)(v9 + 56) == 3 && *(_QWORD *)(v2 + 6088) )
      {
        v10 = *(_QWORD *)(v2 + 1088);
        v26 = 0;
        v29 = 0LL;
        v27 = 2;
        (*(void (__fastcall **)(__int64, __int128 *))(v9 + 304))(v10, &v29);
        v11 = 1;
        v12 = v29;
        while ( v11 <= v12 )
        {
          USBPORT_GetRootHubPortStatus(v2, v11, &v26);
          if ( (v26 & 1) != 0 )
          {
            v27 = 1;
            break;
          }
          ++v11;
        }
        v13 = PoFxPowerControl(*(_QWORD *)(v2 + 6088), &GUID_HC_SUB_DX_STATE, &v27, 4LL, 0LL, 0LL, 0LL);
        if ( v13 < 0 )
        {
          v14 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v14 + 40) )
          {
            v15 = *(_QWORD *)(v14 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
            *(_DWORD *)v15 = 1213364294;
            *(_QWORD *)(v15 + 8) = 0LL;
            *(_QWORD *)(v15 + 16) = 0LL;
            *(_QWORD *)(v15 + 24) = v13;
          }
        }
      }
      if ( v8 )
      {
        v16 = v8[8];
        USBPORT_AssertSig(v16, *(_DWORD *)v16, 0x4F445052u);
        v17 = *(_DWORD *)(v16 + 440);
        if ( !*(_BYTE *)(v16 + 1116)
          && ((*(_DWORD *)(v2 + 1676) & 0x100) != 0 || !v17 || (v18 = v17 - 1) == 0 || v18 == 3) )
        {
          USBPORT_TurnUsbControllerOff(a1);
        }
        USBPORT_DerefRootHubPdo(a1, v8, 15);
      }
      else
      {
        USBPORT_TurnUsbControllerOff(a1);
      }
      v19 = v2 + 992;
      v20 = 2LL;
      do
      {
        if ( *(_QWORD *)v19 )
          *(_BYTE *)(*(_QWORD *)v19 + 88LL) = 1;
        v19 += 8LL;
        --v20;
      }
      while ( v20 );
      USBPORT_MpInterrupts(a1, 0LL);
      v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4696));
      v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 2336));
      *(_DWORD *)(v2 + 1332) |= 2u;
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 2336), v22);
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 4696), v21);
      USBPORT_SuspendDM_Timer(a1);
      if ( (*(_DWORD *)(v2 + 1328) & 1) != 0 )
      {
        v28[1] = *(_QWORD *)(v2 + 1888);
        v28[0] = 1LL;
        IoReportInterruptInactive(v28);
      }
      if ( !KeGetCurrentIrql() )
        KeFlushQueuedDpcs();
    }
  }
  else
  {
    USBPORT_TurnUsbControllerOff(a1);
  }
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  v23 = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v23[-1].MajorFunction = *(_OWORD *)&v23->MajorFunction;
  *(_OWORD *)&v23[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v23->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&v23[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v23->Parameters.SetQuota + 6);
  v23[-1].FileObject = v23->FileObject;
  v23[-1].Control = 0;
  v24 = a2->Tail.Overlay.CurrentStackLocation;
  v24[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))USBPORT_FdoDevicePowerIrpCompletion;
  v24[-1].Context = 0LL;
  v24[-1].Control = -32;
  PoCallDriver(*(PDEVICE_OBJECT *)(v2 + 1032), a2);
  return 259LL;
}
