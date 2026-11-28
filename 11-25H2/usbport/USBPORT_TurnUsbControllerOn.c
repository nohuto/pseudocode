/*
 * XREFs of USBPORT_TurnUsbControllerOn @ 0x180038AC8
 * Callers:
 *     USBPORT_PowerUpPhase1 @ 0x180037240 (USBPORT_PowerUpPhase1.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     MPf_StartController @ 0x1800289E8 (MPf_StartController.c)
 *     USBPORT_RestoreConfigFlag @ 0x180037870 (USBPORT_RestoreConfigFlag.c)
 *     MPRH_DisableIrq @ 0x180038D48 (MPRH_DisableIrq.c)
 *     USBPORT_MpInterrupts @ 0x1800418F0 (USBPORT_MpInterrupts.c)
 *     memset @ 0x180044740 (memset.c)
 */

void __fastcall USBPORT_TurnUsbControllerOn(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // rdx
  int v4; // ebp
  __int64 v5; // rcx
  KIRQL v6; // al
  KIRQL v7; // r15
  int started; // eax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  KIRQL v14; // al
  KIRQL v15; // al

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = *(_QWORD *)(a1 + 64);
  v4 = *(_DWORD *)(v1 + 1320);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v5 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_DWORD *)v5 = 1852792643;
  }
  *(_DWORD *)(v1 + 1676) &= ~0x20u;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  *(_DWORD *)(v1 + 1332) |= 2u;
  v7 = v6;
  if ( (v4 & 0x1000) == 0 )
    memset(*(void **)(v1 + 1088), 0, *(unsigned int *)(*(_QWORD *)(v1 + 1096) + 72LL));
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v7);
  started = MPf_StartController(v1, v1 + 1896, 1LL);
  v9 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_QWORD *)(v10 + 24) = 0LL;
    *(_DWORD *)v10 = 1397911661;
    *(_QWORD *)(v10 + 8) = started;
  }
  if ( started )
  {
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
    *(_DWORD *)(v1 + 1676) |= 0x40u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v15);
    IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v1 + 1024));
  }
  else
  {
    _InterlockedOr((volatile signed __int32 *)(v1 + 1324), 1u);
    v11 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = 0LL;
      *(_DWORD *)v12 = 1364347250;
      *(_QWORD *)(v12 + 8) = started;
    }
    USBPORT_RestoreConfigFlag(a1);
    LOBYTE(v13) = 1;
    USBPORT_MpInterrupts(a1, v13);
    MPRH_DisableIrq(v1, 0LL);
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    *(_DWORD *)(v1 + 1332) &= 0xFFFFFFF8;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v14);
  }
  *(_DWORD *)(v1 + 1676) &= ~2u;
}
