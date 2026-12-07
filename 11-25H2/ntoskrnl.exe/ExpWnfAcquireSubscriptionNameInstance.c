/*
 * XREFs of ExpWnfAcquireSubscriptionNameInstance
 * Callers:
 *     ExQueryWnfStateData
 *     PopEsInStandbyEvaluate
 *     PopEsWnfSubscriptionOverrideCallback
 *     PopNetWnfLowPowerEpochCallback
 *     PopWnfAudioCallback
 *     PopWnfFullscreenVideoCallback
 *     PopWnfSprActiveSessionChangeCallback
 *     VslpConnectedStandbyWnfCallback
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall ExpWnfAcquireSubscriptionNameInstance(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  signed __int64 *v4; // rbx
  __int64 *v5; // rdi
  _EX_RUNDOWN_REF *v6; // rcx

  v3 = 0LL;
  v4 = (signed __int64 *)(*(_QWORD *)&PsInitialSystemProcess[3].BasePriority + 80LL);
  v5 = KeAbPreAcquire((__int64)v4, 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v4, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v4, 0, v5, (__int64)v4);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 10) = 1;
  }
  v6 = *(_EX_RUNDOWN_REF **)(a2 + 48);
  if ( v6 && ExAcquireRundownProtection_0(v6 + 1) )
  {
    v3 = *(_QWORD *)(a2 + 48);
  }
  if ( _InterlockedCompareExchange64(v4, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  return v3;
}
