/*
 * XREFs of ?OnProcessDestroyed@ForegroundBoost@@YAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     DestroyProcessInfo
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ForegroundBoost::_anonymous_namespace_::IsProcessBackground
 */

void __fastcall ForegroundBoost::OnProcessDestroyed(ForegroundBoost *this, struct tagPROCESSINFO *a2)
{
  __int64 UserSessionState; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  ForegroundBoost **i; // rcx
  ForegroundBoost *v9; // rax

  UserSessionState = W32GetUserSessionState(this, a2);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)(UserSessionState + 20032), 0);
  if ( !ForegroundBoost::_anonymous_namespace_::IsProcessBackground((__int64)this, v4, v5) )
  {
    *((_QWORD *)this + 101) &= 0xFFFFFFC03FFFFFFFuLL;
    for ( i = (ForegroundBoost **)(W32GetUserSessionState(v7, v6) + 37568); ; i = (ForegroundBoost **)((char *)v9 + 1120) )
    {
      v9 = *i;
      if ( !*i )
      {
        break;
      }
      if ( v9 == this )
      {
        *i = (ForegroundBoost *)*((_QWORD *)this + 140);
        break;
      }
    }
    *((_QWORD *)this + 140) = 0LL;
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(UserSessionState + 20032), 0);
}
