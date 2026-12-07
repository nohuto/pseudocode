/*
 * XREFs of ?UnInitialize@CForegroundLaunch@@QEAAXXZ
 * Callers:
 *     ?UnInitialize@ForegroundLaunch@@YAXXZ
 * Callees:
 *     ?Disarm@LLP_STATE@CForegroundLaunch@@QEAAXXZ
 *     ?ReportSessionLLPState@@YAXKW4LLP_SESSION_STATE@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall CForegroundLaunch::UnInitialize(CForegroundLaunch *this)
{
  struct W32_PUSH_LOCK *v1; // rbx
  __int64 v3; // rcx

  v1 = (CForegroundLaunch *)((char *)this + 448);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 56, 0);
  if ( *((_QWORD *)this + 57) )
  {
    CForegroundLaunch::LLP_STATE::Disarm((CForegroundLaunch *)((char *)this + 456));
    W32GetCurrentWin32kSessionId();
    ReportSessionLLPState(v3, 1);
  }
  W32ReleasePushLockExclusiveEx(v1, 0);
}
