/*
 * XREFs of _anonymous_namespace_::HandlePointerCursorSideOp
 * Callers:
 *     ?OnPointerCursorOperation@@YAXXZ
 * Callees:
 *     ?xxxEnsureAllDpiCursors@@YAXXZ
 *     _anonymous_namespace_::xxxRestoreMouseCursors
 *     _anonymous_namespace_::xxxSwitchCursors
 *     TransitionCursorSuppressionState
 *     zzzUpdateCursorImage
 */

__int64 __fastcall anonymous_namespace_::HandlePointerCursorSideOp(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  int v3; // ett
  __int16 v4; // bx
  __int64 v5; // rdx
  __int64 v6; // rcx
  _BOOL8 v7; // rcx
  int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 UserSessionState; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx

  v1 = *(_QWORD *)(W32GetUserSessionState(a1) + 37504);
  _m_prefetchw((const void *)(v1 + 100));
  LODWORD(result) = *(_DWORD *)(v1 + 100);
  do
  {
    v3 = result;
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v1 + 100), 0, result);
  }
  while ( v3 != (_DWORD)result );
  v4 = result;
  if ( (result & 1) != 0 )
  {
    EnterCrit(1LL, 0LL);
    anonymous_namespace_::xxxRestoreMouseCursors();
    result = UserSessionSwitchLeaveCrit(v6, v5);
  }
  if ( (v4 & 0x700) != 0 )
  {
    EnterCrit(1LL, 0LL);
    if ( (v4 & 0x100) != 0 )
    {
      v7 = 1LL;
      v8 = 1;
    }
    else
    {
      v7 = (v4 & 0x400) != 0;
      v8 = 0;
    }
    anonymous_namespace_::xxxSwitchCursors(v7, v8);
    v10 = *(_QWORD *)(W32GetUserSessionState(v9) + 37504);
    *(_DWORD *)(v10 + 80) = 0;
    result = UserSessionSwitchLeaveCrit(v10, v11);
  }
  if ( (v4 & 2) != 0 )
  {
    EnterCrit(1LL, 0LL);
    UserSessionState = W32GetUserSessionState(v12);
    switch ( *(_DWORD *)(UserSessionState + 37532) )
    {
      case 4:
        v15 = 8LL;
        break;
      case 5:
        v15 = 1LL;
        break;
      case 6:
        v15 = 2LL;
        break;
      case 7:
        v15 = 3LL;
        break;
      default:
LABEL_20:
        zzzUpdateCursorImage(v14);
        result = UserSessionSwitchLeaveCrit(v17, v16);
        goto LABEL_21;
    }
    TransitionCursorSuppressionState(v15, 0);
    goto LABEL_20;
  }
LABEL_21:
  if ( (v4 & 4) != 0 )
  {
    EnterCrit(1LL, 0LL);
    xxxEnsureAllDpiCursors(v19, v18);
    return UserSessionSwitchLeaveCrit(v21, v20);
  }
  return result;
}
