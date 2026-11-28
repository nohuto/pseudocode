/*
 * XREFs of USBPORT_PdoSystemPowerIrp @ 0x180036A70
 * Callers:
 *     USBPORT_PdoPowerIrp @ 0x180036878 (USBPORT_PdoPowerIrp.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x18001E1C8 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_ResumeUsbController @ 0x18003791C (USBPORT_ResumeUsbController.c)
 *     USBPORT_SetHcFdoPowerState @ 0x180037C3C (USBPORT_SetHcFdoPowerState.c)
 */

__int64 __fastcall USBPORT_PdoSystemPowerIrp(__int64 a1, _IRP *a2, void *a3)
{
  ULONG_PTR v3; // rbx
  __int64 v6; // rsi
  ULONG_PTR v7; // rdi
  __int64 v8; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  __int64 v10; // rcx
  KIRQL v11; // al
  __int64 v12; // r8
  KIRQL v13; // r15
  int *v14; // rbx
  __int64 v15; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F445052u);
  v6 = *(_QWORD *)(v3 + 16);
  v7 = *(_QWORD *)(v6 + 64);
  USBPORT_AssertSig(v7, *(_DWORD *)v7, 0x4F444648u);
  v8 = *(_QWORD *)(v6 + 64);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v10 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_DWORD *)v10 = 1399878482;
    *(_QWORD *)(v10 + 24) = (int)CurrentStackLocation->Parameters.Create.Options;
  }
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 5512));
  v12 = *(unsigned int *)(v7 + 1680);
  v13 = v11;
  if ( (_DWORD)v12 == 7 )
  {
    USBPORT_SetHcFdoPowerState(v6, 0LL, v12, 28LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 5512), v13);
    v14 = *(int **)(v6 + 64);
    USBPORT_AssertSig((ULONG_PTR)v14, *v14, 0x4F444648u);
    if ( !v14[1784] && *(_DWORD *)(v7 + 1692) == 1 && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
      DbgPrint("USBPORT: Hard Hang Averted: RtpmState %d\n", *(_DWORD *)(v7 + 6988));
    else
      USBPORT_ResumeUsbController(v6);
  }
  else
  {
    USBPORT_SetHcFdoPowerState(v6, 0LL, v12, 20LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 5512), v13);
  }
  *(_DWORD *)(v7 + 1692) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  PoStartNextPowerIrp(a2);
  USBPORT_Core_IoCompleteIrp(v15, a2, a3, 0, 0LL);
  return 0LL;
}
