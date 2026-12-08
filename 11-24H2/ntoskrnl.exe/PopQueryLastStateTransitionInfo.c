/*
 * XREFs of PopQueryLastStateTransitionInfo
 * Callers:
 *     PopStateTransitionTimeoutDispatch
 * Callees:
 *     PopAcquireRwLockShared
 *     PopReleaseRwLock
 */

__int64 __fastcall PopQueryLastStateTransitionInfo(_OWORD *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // rdx

  v1 = 0;
  if ( a1 )
  {
    PopAcquireRwLockShared((volatile signed __int64 *)&xmmword_140F0E1C8);
    if ( dword_140F0E1C0 == -1 )
    {
      v1 = -1073741823;
    }
    else
    {
      v3 = 3LL * (unsigned int)dword_140F0E1C0;
      *a1 = PopStateTransitonBlameStack[3 * (unsigned int)dword_140F0E1C0];
      a1[1] = PopStateTransitonBlameStack[v3 + 1];
      a1[2] = PopStateTransitonBlameStack[v3 + 2];
    }
    PopReleaseRwLock((UNICODE_STRING *)&xmmword_140F0E1C8);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
