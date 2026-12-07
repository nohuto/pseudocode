/*
 * XREFs of PopDeepSleepResiliencyPhaseAccountingUpdate
 * Callers:
 *     PopDeepSleepClearDisengageReason
 *     PopDeepSleepSetDisengageReason
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeQueryPerformanceCounter
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     PopDeepSleepResiliencyPhaseAccountingBegin
 *     PopDeepSleepResiliencyPhaseAccountingEnd
 */

__int64 __fastcall PopDeepSleepResiliencyPhaseAccountingUpdate(int a1, char a2)
{
  __int64 v2; // r15
  unsigned int v3; // edi
  unsigned int v5; // ebx
  int v6; // esi
  KIRQL v7; // al
  __int16 v8; // bp
  unsigned __int64 v9; // r14
  __int64 result; // rax
  __int64 v11; // rdx
  LARGE_INTEGER PerformanceCounter; // rax
  char *v13; // r8

  v2 = a1;
  v3 = 0;
  v5 = 0;
  v6 = 1 << a1;
  v7 = KeAcquireSpinLockRaiseToDpc(&PopCsResiliencyStatsLock);
  v8 = dword_140F0C0FC;
  v9 = v7;
  if ( (v6 & dword_140F0C0FC) != 0 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v13 = &PopCsResiliencyStats[8 * v2 + 160];
    if ( !a2 )
    {
      *(_QWORD *)&PopCsResiliencyStats[8 * v2 + 248] += PerformanceCounter.QuadPart - *(_QWORD *)v13;
      PerformanceCounter.QuadPart = 0LL;
    }
    *(LARGE_INTEGER *)v13 = PerformanceCounter;
    if ( a2 )
    {
      if ( (v6 & 3) != 0 )
      {
        v5 = v8 & 0x40;
        if ( (v8 & 0x7BC) != 0 )
        {
          v5 |= 0x7BCu;
        }
      }
      else if ( (v6 & 0x40) != 0 && (v8 & 0x7BC) != 0 )
      {
        v5 = 1980;
      }
      PopDeepSleepResiliencyPhaseAccountingEnd(v5, 1);
    }
    else
    {
      if ( (v6 & 3) != 0 )
      {
        if ( (PopDeepSleepDisengageReasonMask & 3) == 0 )
        {
          v3 = 64;
          if ( (PopDeepSleepDisengageReasonMask & 0x40) == 0 )
          {
            v3 = 2044;
          }
        }
      }
      else if ( (v6 & 0x40) != 0 && (PopDeepSleepDisengageReasonMask & 0x40) == 0 )
      {
        v3 = 1980;
      }
      PopDeepSleepResiliencyPhaseAccountingBegin(v3, 1);
    }
  }
  result = KxReleaseSpinLock((volatile signed __int64 *)&PopCsResiliencyStatsLock);
  if ( KiIrqlFlags )
  {
    LOBYTE(v11) = v9;
    result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
  }
  __writecr8(v9);
  return result;
}
