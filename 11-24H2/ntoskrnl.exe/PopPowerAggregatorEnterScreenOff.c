/*
 * XREFs of PopPowerAggregatorEnterScreenOff
 * Callers:
 *     PopPowerAggregatorDisengageModernStandby
 *     PopPowerAggregatorScreenOffActiveToScreenOffStateHandler
 *     PopPowerAggregatorScreenOffEnterStateHandler
 *     PopPowerAggregatorScreenOffExitStateHandler
 * Callees:
 *     PdcPoPerfOverride
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopGetMonitorReasonFromPowerEventId
 *     PopPdcDisengagePhases
 *     PopPdcEngagePhases
 *     PopPowerAggregatorSetCurrentState
 *     PopPowerRequestReferenceAcquire
 *     PopPowerRequestReferenceRelease
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopSleepstudySnapModernStandbySessionData
 *     PopSleepstudyStartNextSession
 */

struct _KTHREAD *__fastcall PopPowerAggregatorEnterScreenOff(_OWORD *a1)
{
  __m128i v1; // xmm2
  __int128 v2; // xmm1
  int v3; // ebx
  unsigned int v4; // eax
  unsigned int v5; // edi
  __int128 v7; // [rsp+28h] [rbp-19h] BYREF
  __int128 v8; // [rsp+38h] [rbp-9h]
  __m128i v9; // [rsp+48h] [rbp+7h]
  __int128 v10; // [rsp+58h] [rbp+17h]
  __int128 v11; // [rsp+68h] [rbp+27h]
  __int128 v12; // [rsp+78h] [rbp+37h]

  v1 = *(__m128i *)((char *)a1 + 56);
  v2 = a1[1];
  v10 = *(_OWORD *)((char *)a1 + 72);
  v3 = _mm_cvtsi128_si32(v1);
  v12 = a1[2];
  v7 = 0LL;
  LODWORD(v7) = 4;
  v9 = v1;
  v11 = v2;
  v8 = 0LL;
  if ( v3 == 4 )
  {
    LOBYTE(v8) = v10;
    DWORD1(v8) = DWORD1(v10);
  }
  PopPowerAggregatorSetCurrentState((__int64)a1, (__int64)&v7);
  PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
  if ( v3 == 1 )
  {
    PopSleepstudySnapModernStandbySessionData();
  }
  if ( (v11 & 0xFFFFFFFC) != 0 || (_DWORD)v11 == 1 )
  {
    if ( v3 == 4 || v3 == 1 )
    {
      if ( v3 == 1 && (_QWORD)v12 == v9.m128i_i64[1] )
      {
        v4 = DWORD2(v10);
        if ( (DWORD2(v10) & 0xFF000000) != 0x1000000 || (DWORD2(v10) & 0xFFFFFF) == 0 )
        {
          v4 = 50;
        }
      }
      else
      {
        v4 = PopGetMonitorReasonFromPowerEventId(SDWORD2(v11)) & 0xFFFFFF;
      }
      PopSleepstudyStartNextSession(1, v4);
    }
    v5 = (BYTE8(v12) != 0) + 58;
    PopAcquirePolicyLock();
    if ( BYTE11(v12) )
    {
      dword_140E27E9C = 1;
      v5 = 26;
    }
    else
    {
      dword_140E27E9C = 0;
    }
    PopReleasePolicyLock();
    if ( BYTE8(v12) && (_DWORD)v11 == 4 && HIDWORD(v12) == 1 )
    {
      if ( !PopPowerAggregatorIdleDisabledPowerRequestTaken )
      {
        PopPowerAggregatorIdleDisabledPowerRequestTaken = 1;
        PopPowerRequestReferenceAcquire(PopPowerAggregatorIdleDisabledPowerRequest, 1u);
      }
    }
    else if ( PopPowerAggregatorIdleDisabledPowerRequestTaken )
    {
      PopPowerAggregatorIdleDisabledPowerRequestTaken = 0;
      PopPowerRequestReferenceRelease(PopPowerAggregatorIdleDisabledPowerRequest, 1u);
    }
    PopPdcEngagePhases(v5);
  }
  else
  {
    PoModernStandbyActionInProgress = 0;
    PdcPoPerfOverride();
    PopPdcDisengagePhases();
    if ( PopPowerAggregatorIdleDisabledPowerRequestTaken )
    {
      PopPowerAggregatorIdleDisabledPowerRequestTaken = 0;
      PopPowerRequestReferenceRelease(PopPowerAggregatorIdleDisabledPowerRequest, 1u);
    }
  }
  return PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
}
