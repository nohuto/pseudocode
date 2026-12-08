/*
 * XREFs of PopQueryRemainingSystemIdleTime
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

__int64 __fastcall PopQueryRemainingSystemIdleTime(int *a1, _DWORD *a2)
{
  char *v4; // r8
  __int64 v5; // r10
  unsigned __int64 v6; // rcx
  int v7; // eax

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopSystemIdleLock);
  *a1 = 0;
  *a2 = dword_140E0B6B4;
  if ( dword_140E0B6B8 )
  {
    v4 = (char *)&unk_140E0B6D0;
    v5 = 4LL;
    do
    {
      if ( !v4[8] )
      {
        v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x989680uLL - *(_QWORD *)v4;
        if ( v6 <= (unsigned int)dword_140E0B6B8 )
        {
          v7 = *a1;
          if ( *a1 <= (unsigned int)(dword_140E0B6B8 - v6) )
          {
            v7 = dword_140E0B6B8 - v6;
          }
          *a1 = v7;
        }
      }
      v4 += 56;
      --v5;
    }
    while ( v5 );
  }
  else
  {
    *a1 = -1;
  }
  return PopReleaseRwLock((UNICODE_STRING *)&PopSystemIdleLock);
}
