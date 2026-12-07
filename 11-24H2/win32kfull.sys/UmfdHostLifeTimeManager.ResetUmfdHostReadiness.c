/*
 * XREFs of ?ResetUmfdHostReadiness@UmfdHostLifeTimeManager@@CAXXZ
 * Callers:
 *     ?UninitializeProcess@UmfdHostLifeTimeManager@@SAXXZ
 * Callees:
 *     ?UmfdCancelServerOutstandingRequests@@YAJPEAX@Z
 *     ?UmfdGetServerPort@@YAPEAXW4FontDriverType@@@Z
 *     ?UnreferenceUmfdHostWithNoLock@UmfdHostLifeTimeManager@@CAXXZ
 */

void __fastcall UmfdHostLifeTimeManager::ResetUmfdHostReadiness(int a1, int a2)
{
  __int64 SessionState; // rax
  int v3; // edx
  int v4; // ecx
  __int64 v5; // rbx
  __int64 v6; // rcx
  int v7; // edx
  int v8; // edx
  unsigned int i; // edi
  _SLIST_HEADER **ServerPort; // rax

  SessionState = W32GetSessionState(a1, a2);
  v5 = *(_QWORD *)(SessionState + 96) + 24256LL;
  if ( *(_QWORD *)(SessionState + 96) != -24256LL )
  {
    GreAcquirePushLockExclusive(v5);
  }
  v6 = *(_QWORD *)(W32GetSessionState(v4, v3) + 96);
  *(_BYTE *)(v6 + 24288) = 0;
  UmfdHostLifeTimeManager::UnreferenceUmfdHostWithNoLock(v6, v7);
  for ( i = 0; i < 4; ++i )
  {
    ServerPort = (_SLIST_HEADER **)UmfdGetServerPort(i, v8);
    if ( ServerPort )
    {
      UmfdCancelServerOutstandingRequests(ServerPort);
    }
  }
  if ( v5 )
  {
    GreReleasePushLockExclusive(v5);
  }
}
