/*
 * XREFs of PoLatencySensitivityHint
 * Callers:
 *     PopPowerInformationInternal
 *     PopPowerRequestCallbackPerfBoostRequired
 * Callees:
 *     ExQueueWorkItem
 *     PpmCheckCustomRun
 *     PpmEventTraceLatencySensitivityHint
 *     PpmTryAcquireLock
 */

void __fastcall PoLatencySensitivityHint(int a1)
{
  __int64 i; // rcx
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r10
  char v6; // r9
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  signed __int32 v9[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( a1 != 4 || !PpmPerfMultimediaQosSupported )
  {
    for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
    {
      if ( *((_BYTE *)&PpmCurrentProfile[61 * dword_140F0CECC + 16] + i + 5) )
      {
        PpmEventTraceLatencySensitivityHint(a1);
        v3 = 0LL;
        v4 = PpmCheckPeriod + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        v5 = PpmPerfLatencyBoostExpiration;
        v6 = 0;
        while ( v5 < v4 )
        {
          v7 = v5;
          v5 = _InterlockedCompareExchange64(&PpmPerfLatencyBoostExpiration, v4, v5);
          if ( v7 == v5 )
          {
            v6 = 1;
            break;
          }
          _mm_pause();
        }
        if ( a1 == 4 )
        {
          v3 = PpmPerfDeadlineBoostExpiration;
          while ( v3 < v4 )
          {
            v8 = v3;
            v3 = _InterlockedCompareExchange64(&PpmPerfDeadlineBoostExpiration, v4, v3);
            if ( v8 == v3 )
            {
              goto LABEL_17;
            }
            _mm_pause();
          }
        }
        if ( v6 )
        {
LABEL_17:
          _InterlockedOr(v9, 0);
          if ( a1 == 4 && v3 <= PpmCheckLastEffectiveExecutionTime || v5 <= PpmCheckLastEffectiveExecutionTime )
          {
            if ( PpmTryAcquireLock(PpmCheckLastEffectiveExecutionTime, v3, v4) )
            {
              PpmCheckCustomRun(3);
            }
            else if ( !_InterlockedExchange(&PpmPerfLatencyBoostQueued, 1) )
            {
              ExQueueWorkItem(&PpmPerfLatencyBoostWorkItem, CustomPriorityWorkQueue|NormalWorkQueue|0x18);
            }
          }
        }
        return;
      }
    }
  }
}
