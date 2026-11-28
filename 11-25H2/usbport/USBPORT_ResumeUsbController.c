/*
 * XREFs of USBPORT_ResumeUsbController @ 0x18003791C
 * Callers:
 *     USBPORT_StopRootHubPdo @ 0x180034C4C (USBPORT_StopRootHubPdo.c)
 *     USBPORT_PdoSystemPowerIrp @ 0x180036A70 (USBPORT_PdoSystemPowerIrp.c)
 *     USBPORT_PowerUpPhase1 @ 0x180037240 (USBPORT_PowerUpPhase1.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     MPf_ResumeController @ 0x1800213B4 (MPf_ResumeController.c)
 *     USBPORT_Core_ResumeAllEndpoints @ 0x180021540 (USBPORT_Core_ResumeAllEndpoints.c)
 *     MPf_StartController @ 0x1800289E8 (MPf_StartController.c)
 *     MPf_StopController @ 0x180028AF8 (MPf_StopController.c)
 *     USBPORT_Core_ZapAllEndpoints @ 0x180032ED4 (USBPORT_Core_ZapAllEndpoints.c)
 *     USBPORT_RestoreConfigFlag @ 0x180037870 (USBPORT_RestoreConfigFlag.c)
 *     MPRH_DisableIrq @ 0x180038D48 (MPRH_DisableIrq.c)
 *     USBPORT_MpInterrupts @ 0x1800418F0 (USBPORT_MpInterrupts.c)
 *     memset @ 0x180044740 (memset.c)
 */

void __fastcall USBPORT_ResumeUsbController(__int64 a1)
{
  ULONG_PTR v1; // rdi
  int v3; // r14d
  __int64 v4; // rdx
  __int64 v5; // rcx
  KIRQL v6; // r8
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  KIRQL v12; // al
  KIRQL v13; // al
  KIRQL v14; // bp
  __int64 v15; // rdx
  KIRQL v16; // al
  KIRQL v17; // al
  KSPIN_LOCK *v18; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = *(_DWORD *)(v1 + 1320);
  if ( (*(_DWORD *)(v1 + 1676) & 4) == 0 )
  {
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    v18 = (KSPIN_LOCK *)(v1 + 2336);
    goto LABEL_23;
  }
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v5 = 1936028227;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  *(_DWORD *)(v1 + 1676) &= ~0x20u;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  v7 = *(_DWORD *)(v1 + 1324);
  if ( (v7 & 2) != 0 )
  {
    if ( (v7 & 4) != 0 )
    {
      v8 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v8 + 40) )
      {
        v9 = *(_QWORD *)(v8 + 40)
           + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
        *(_DWORD *)v9 = 1936028230;
        *(_QWORD *)(v9 + 8) = 0LL;
        *(_QWORD *)(v9 + 16) = 0LL;
        *(_QWORD *)(v9 + 24) = 0LL;
      }
      _InterlockedAnd((volatile signed __int32 *)(v1 + 1324), 0xFFFFFFFD);
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v6);
      USBPORT_Core_ResumeAllEndpoints(a1);
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v6);
      USBPORT_Core_ResumeAllEndpoints(a1);
      if ( !(unsigned int)MPf_ResumeController(v1) )
        goto LABEL_21;
    }
    USBPORT_Core_ZapAllEndpoints(a1);
    v10 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v10 + 40) )
    {
      v11 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v11 = 860114256;
      *(_QWORD *)(v11 + 8) = 0LL;
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_QWORD *)(v11 + 24) = *(unsigned int *)(v1 + 1324);
    }
    if ( *(_DWORD *)(v1 + 1064) && (*(_DWORD *)(v1 + 1324) & 4) != 0 )
      DbgPrint("**USB Forced Reset\n");
    *(_DWORD *)(v1 + 1676) |= 0x20u;
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    *(_DWORD *)(v1 + 1332) |= 1u;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v12);
    USBPORT_MpInterrupts(a1, 0LL);
    MPRH_DisableIrq(v1, 0LL);
    MPf_StopController(v1, 1);
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    *(_DWORD *)(v1 + 1332) |= 2u;
    v14 = v13;
    if ( (v3 & 0x1000) == 0 )
      memset(*(void **)(v1 + 1088), 0, *(unsigned int *)(*(_QWORD *)(v1 + 1096) + 72LL));
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v14);
    if ( (unsigned int)MPf_StartController(v1, v1 + 1896, 1LL) )
    {
      v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
      *(_DWORD *)(v1 + 1676) |= 0x40u;
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v16);
      IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v1 + 1024));
    }
    else
    {
      USBPORT_RestoreConfigFlag(a1);
      LOBYTE(v15) = 1;
      USBPORT_MpInterrupts(a1, v15);
    }
    goto LABEL_21;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 2336), v6);
LABEL_21:
  *(_DWORD *)(v1 + 1676) &= ~4u;
  v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
  *(_DWORD *)(v1 + 1332) &= 0xFFFFFFF8;
  v18 = (KSPIN_LOCK *)(v1 + 2336);
LABEL_23:
  _InterlockedAnd((volatile signed __int32 *)(v1 + 1324), 0xFFFFFFFB);
  KeReleaseSpinLock(v18, v17);
}
