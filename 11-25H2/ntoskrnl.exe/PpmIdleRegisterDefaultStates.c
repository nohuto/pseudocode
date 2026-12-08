/*
 * XREFs of PpmIdleRegisterDefaultStates
 * Callers:
 *     PoInitSystem
 *     PopNewProcessorCallback
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopAcquireRwLockExclusive
 *     PopExecuteOnTargetProcessors
 *     PopReleaseRwLock
 *     PpmHvUseNativeAlgorithms
 *     RtlInitUnicodeString
 */

__int64 PpmIdleRegisterDefaultStates()
{
  bool v0; // di
  __int64 v1; // rsi
  char *Pool2; // rax
  __int64 v3; // rbx
  unsigned int v4; // edi

  v0 = 0;
  v1 = 1LL;
  if ( !PpmHvUseNativeAlgorithms() && (HvlEnlightenments & 0x10000000) == 0 )
  {
    v0 = (HvlEnlightenments & 0x200) != 0;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 32 * ((unsigned int)v0 + 1) + 104, 'iMPP');
  v3 = (__int64)Pool2;
  if ( Pool2 )
  {
    Pool2[19] = 1;
    *((_DWORD *)Pool2 + 24) = v0 + 1;
    *((_DWORD *)Pool2 + 26) = *((_DWORD *)Pool2 + 26) & 0x7FFFFF00 | 0x8000008F;
    RtlInitUnicodeString((PUNICODE_STRING)(Pool2 + 120), L"HLT");
    *(_BYTE *)(v3 + 16) = 0;
    *(_QWORD *)(v3 + 64) = PpmIdleDefaultExecute;
    *(_QWORD *)(v3 + 72) = xHalTimerWatchdogStop;
    *(_QWORD *)(v3 + 80) = ext_ms_win_ntos_tm_l1_1_0_TmIsKTMCommitCoordinator;
    *(_QWORD *)(v3 + 88) = ext_ms_win_ntos_tm_l1_1_0_TmIsKTMCommitCoordinator;
    if ( v0 )
    {
      *(_QWORD *)(v3 + 24) = PpmIdleGuestPreselect;
      *(_QWORD *)(v3 + 32) = PpmIdleGuestTest;
      *(_QWORD *)(v3 + 48) = PpmIdleGuestPreExecute;
      *(_QWORD *)(v3 + 64) = PpmIdleGuestExecute;
      *(_QWORD *)(v3 + 72) = PpmIdleGuestComplete;
      *(_DWORD *)(v3 + 136) = *(_DWORD *)(v3 + 136) & 0x7FFFFF00 | 0x97;
      RtlInitUnicodeString((PUNICODE_STRING)(v3 + 152), L"Enlightened Idle");
      v1 = 2LL;
    }
    PopAcquireRwLockExclusive(&PpmIdlePolicyLock);
    v4 = PopExecuteOnTargetProcessors(
           (struct _KAFFINITY_EX *)&KeActiveProcessors,
           (__int64)PpmIdleInstallDefaultStates,
           v3,
           v1);
    PopReleaseRwLock((signed __int64 *)&PpmIdlePolicyLock);
    ExFreePoolWithTag((PVOID)v3, 'iMPP');
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}
