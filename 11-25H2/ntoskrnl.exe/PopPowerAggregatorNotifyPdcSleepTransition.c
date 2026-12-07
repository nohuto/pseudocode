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
  if ( (_DWORD)xmmword_140F09C18 == 1 )
  {
    v6 = 0;
    if ( a1 )
    {
      goto LABEL_5;
    }
    goto LABEL_7;
  }
  if ( (_DWORD)xmmword_140F09C18 == 4 )
  {
    v6 = 0;
    if ( !a1 )
    {
LABEL_5:
      LOBYTE(xmmword_140F09C28) = 0;
      *(_QWORD *)((char *)&xmmword_140F09C28 + 4) = 0LL;
      goto LABEL_8;
    }
LABEL_7:
    DWORD2(xmmword_140F09C28) = a3;
    v6 = 259;
    DWORD1(xmmword_140F09C28) = a2;
    LOBYTE(xmmword_140F09C28) = 1;
    PopPowerAggregatorScheduleWorker((__int64)&PopPowerAggregatorContext);
    goto LABEL_8;
  }
  v6 = -1073741811;
LABEL_8:
  PopPowerAggregatorDiagTracePdcSleepTransition(a1, a2, (__int64)&xmmword_140F09BF0, (__int64)&xmmword_140F09C18, v6);
  PopReleaseRwLock(&PopPowerAggregatorLock);
  return v6;
}
