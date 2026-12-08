/*
 * XREFs of PopEsPowerSettingPolicyCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopEsQueueStateEvaluation
 *     PopReleaseRwLock
 */

__int64 __fastcall PopEsPowerSettingPolicyCallback(__int64 a1, _DWORD *a2, int a3)
{
  unsigned int v3; // ebx
  char v5; // di

  v3 = 0;
  if ( a2 && a3 == 4 )
  {
    v5 = 0;
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopEsLock);
    if ( *a2 == 1 )
    {
      if ( !byte_140F0D0B4 )
      {
        v5 = 1;
        byte_140F0D0B4 = 1;
      }
    }
    else if ( !*a2 && byte_140F0D0B4 )
    {
      v5 = 1;
      byte_140F0D0B4 = 0;
    }
    PopReleaseRwLock((UNICODE_STRING *)&PopEsLock);
    if ( v5 )
    {
      PopEsQueueStateEvaluation(0);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v3;
}
