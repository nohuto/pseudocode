/*
 * XREFs of CmShutdownSystem
 * Callers:
 *     ExRebootSystemForRecovery
 *     PopGracefulShutdown
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpInitializeThreadInfo
 *     CmShutdownSystem0
 *     CmShutdownSystem1
 *     CmShutdownSystem2
 */

_KAFFINITY_EX *CmShutdownSystem()
{
  __int64 v0; // rcx
  int v1; // r9d
  int v2; // r9d
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]

  v5 = 0LL;
  v4 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v4);
  if ( v1 )
  {
    v2 = v1 - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        CmShutdownSystem2();
      }
    }
    else
    {
      CmShutdownSystem1(v0);
    }
  }
  else
  {
    CmShutdownSystem0();
  }
  return CmCleanupThreadInfo((_KAFFINITY_EX **)&v4);
}
