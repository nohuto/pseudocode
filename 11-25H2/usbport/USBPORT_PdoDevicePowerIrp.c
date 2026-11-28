/*
 * XREFs of USBPORT_PdoDevicePowerIrp @ 0x180036678
 * Callers:
 *     USBPORT_PdoPowerIrp @ 0x180036878 (USBPORT_PdoPowerIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x18001E1C8 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_SuspendController @ 0x18002772C (USBPORT_SuspendController.c)
 *     USBPORT_SetHcFdoPowerState @ 0x180037C3C (USBPORT_SetHcFdoPowerState.c)
 */

__int64 __fastcall USBPORT_PdoDevicePowerIrp(__int64 a1, _IRP *a2, void *a3)
{
  ULONG_PTR v3; // r14
  int Status; // ebx
  _QWORD *v7; // r13
  ULONG_PTR *v8; // r15
  ULONG_PTR v9; // rdi
  __int64 v10; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  __int64 LowPart; // rbp
  __int64 v13; // rcx
  KIRQL v14; // bp
  ULONG_PTR v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  Status = -1073741811;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F445052u);
  v7 = *(_QWORD **)(v3 + 16);
  v8 = v7 + 8;
  v9 = v7[8];
  USBPORT_AssertSig(v9, *(_DWORD *)v9, 0x4F444648u);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LowPart = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( *(_QWORD *)(v7[8] + 40LL) )
  {
    v10 = v7[8];
    v13 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v13 = 1148220242;
    *(_QWORD *)(v13 + 8) = LowPart;
    *(_QWORD *)(v13 + 16) = a3;
    *(_QWORD *)(v13 + 24) = (int)CurrentStackLocation->Parameters.Create.Options;
  }
  if ( (_DWORD)LowPart )
  {
    switch ( (_DWORD)LowPart )
    {
      case 1:
        v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 5512));
        if ( *(_DWORD *)(v9 + 440) == 1 )
        {
          USBPORT_SetHcFdoPowerState(v7, 0LL, *(unsigned int *)(v9 + 1680), 8LL);
          KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 5512), v14);
          Status = 0;
          *(_DWORD *)(v3 + 440) = 1;
        }
        else
        {
          USBPORT_AssertSig(*v8, *(_DWORD *)*v8, 0x4F444648u);
          KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 5512), v14);
          Status = *(_DWORD *)(v9 + 5504);
        }
        break;
      case 2:
      case 3:
        Status = 0;
        USBPORT_SuspendController(v7);
        *(_DWORD *)(v3 + 440) = LowPart;
        break;
      case 4:
        Status = 0;
        USBPORT_SuspendController(v7);
        *(_DWORD *)(v3 + 440) = 4;
        break;
    }
  }
  else
  {
    Status = a2->IoStatus.Status;
  }
  *(_DWORD *)(v9 + 1328) &= ~0x20000u;
  if ( *(_QWORD *)(*v8 + 40) )
  {
    v15 = *v8;
    v16 = *(_QWORD *)(v15 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
    *(_DWORD *)v16 = 1131901028;
    *(_QWORD *)(v16 + 8) = a2;
    *(_QWORD *)(v16 + 16) = a3;
    *(_QWORD *)(v16 + 24) = Status;
  }
  PoStartNextPowerIrp(a2);
  USBPORT_Core_IoCompleteIrp(v17, a2, a3, Status, 0LL);
  return (unsigned int)Status;
}
