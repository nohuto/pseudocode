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

void __fastcall UmfdHostLifeTimeManager::UninitializeProcess(int a1, int a2)
{
  __int64 v2; // rdi
  int v3; // edx
  int v4; // ecx
  int v5; // edx
  int v6; // ecx
  int v7; // edx
  int v8; // ecx
  __int64 v9; // rsi
  unsigned __int64 *v10; // rbx
  void (*v11)(void *, void *, void *); // rdx
  void *v12; // r8
  __int64 SessionState; // rax
  int v14; // edx
  int v15; // ecx
  __int64 v16; // rbx
  int v17; // edx
  int v18; // ecx
  int v19; // edx
  int v20; // ecx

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
