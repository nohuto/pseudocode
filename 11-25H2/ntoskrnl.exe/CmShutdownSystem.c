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
  int v0; // r9d
  int v1; // r9d
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]

  v4 = 0LL;
  v3 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v3);
  if ( v0 )
  {
    v1 = v0 - 1;
    if ( v1 )
    {
      if ( v1 == 1 )
      {
        CmShutdownSystem2();
      }
    }
    else
    {
      CmShutdownSystem1();
    }
  }
  else
  {
    CmShutdownSystem0();
  }
  return CmCleanupThreadInfo((_KAFFINITY_EX **)&v3);
}
