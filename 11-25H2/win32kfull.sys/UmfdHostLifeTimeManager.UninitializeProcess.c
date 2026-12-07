/*
 * XREFs of ?UninitializeProcess@UmfdHostLifeTimeManager@@SAXXZ
 * Callers:
 *     UmfdUninitializeProcess
 * Callees:
 *     ?Enumerate@CPointerHashTable@NSInstrumentation@@QEAAXP6AXPEAX00@Z0@Z
 *     ?ReleaseUmfdFileviewWithNoLock@UmfdHostLifeTimeManager@@CAXXZ
 *     ?ResetUmfdHostReadiness@UmfdHostLifeTimeManager@@CAXXZ
 *     ?UmfdPostWinLogonMessage@@YAJAEAUGLOBALS@Font@Gre@@I_J@Z
 *     ?UmfdZombifyAllUmfdFonts@@YAXXZ
 *     ?W32AcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?W32ReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 */

void __fastcall UmfdHostLifeTimeManager::UninitializeProcess(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rsi
  unsigned __int64 *v10; // rbx
  void (*v11)(void *, void *, void *); // rdx
  void *v12; // r8
  __int64 SessionState; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  if ( !KeReadStateEvent(*(PRKEVENT *)(v2 + 24224)) )
  {
    KeSetEvent(*(PRKEVENT *)(v2 + 24224), 0, 0);
    UmfdPostWinLogonMessage((struct Gre::Font::GLOBALS *)(v2 + 4872), 3u, 4LL);
  }
  UmfdHostLifeTimeManager::ResetUmfdHostReadiness(v4, v3);
  v9 = *(_QWORD *)(W32GetSessionState(v6, v5) + 104);
  if ( *(_QWORD *)v9 )
  {
    v10 = *(unsigned __int64 **)(v9 + 8);
    W32AcquirePushLockExclusive(v10);
    NSInstrumentation::CPointerHashTable::Enumerate(*(NSInstrumentation::CPointerHashTable **)v9, v11, v12);
    W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v10);
  }
  SessionState = W32GetSessionState(v8, v7);
  v16 = *(_QWORD *)(SessionState + 96) + 24248LL;
  if ( *(_QWORD *)(SessionState + 96) == -24248LL )
  {
    UmfdHostLifeTimeManager::ReleaseUmfdFileviewWithNoLock(v15, v14);
  }
  else
  {
    GreAcquirePushLockExclusive(v16);
    UmfdHostLifeTimeManager::ReleaseUmfdFileviewWithNoLock(v18, v17);
    GreReleasePushLockExclusive(v16);
  }
  UmfdZombifyAllUmfdFonts(v20, v19);
  *(_BYTE *)(v2 + 24289) = 0;
}
