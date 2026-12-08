/*
 * XREFs of PopPowerAggregatorNotifyPdcSleepTransition
 * Callers:
 *     PdcPoCurrentPdcPhase
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopPowerAggregatorDiagTracePdcSleepTransition
 *     PopPowerAggregatorScheduleWorker
 *     PopReleaseRwLock
 */

__int64 __fastcall PopPowerAggregatorNotifyPdcSleepTransition(unsigned __int8 a1, int a2, int a3)
{
  unsigned int v6; // edi

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  if ( (_DWORD)xmmword_140F09BD8 == 1 )
  {
    v6 = 0;
    if ( a1 )
    {
      goto LABEL_5;
    }
    goto LABEL_7;
  }
  if ( (_DWORD)xmmword_140F09BD8 == 4 )
  {
    v6 = 0;
    if ( !a1 )
    {
LABEL_5:
      LOBYTE(xmmword_140F09BE8) = 0;
      *(_QWORD *)((char *)&xmmword_140F09BE8 + 4) = 0LL;
      goto LABEL_8;
    }
LABEL_7:
    DWORD2(xmmword_140F09BE8) = a3;
    v6 = 259;
    DWORD1(xmmword_140F09BE8) = a2;
    LOBYTE(xmmword_140F09BE8) = 1;
    PopPowerAggregatorScheduleWorker((__int64)&PopPowerAggregatorContext);
    goto LABEL_8;
  }
  v6 = -1073741811;
LABEL_8:
  PopPowerAggregatorDiagTracePdcSleepTransition(a1, a2, (__int64)&xmmword_140F09BB0, (__int64)&xmmword_140F09BD8, v6);
  PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
  return v6;
}
