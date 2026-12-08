/*
 * XREFs of DestroyWindowStation
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagWINDOWSTATION@@@@YAXPEAPEAUtagWINDOWSTATION@@@Z
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 */

__int64 __fastcall DestroyWindowStation(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  bool v5; // bl
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD **i; // rdi
  __int64 v9; // r8
  _QWORD *v10; // rax

  v1 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 36) == 1 )
  {
    v5 = IS_USERCRIT_OWNED_EXCLUSIVE();
    if ( !v5 )
    {
      EnterCrit(1LL, 0LL);
    }
    for ( i = (_QWORD **)(W32GetUserSessionState(v4, v3) + 51032); ; i = (_QWORD **)(v10 + 1) )
    {
      v10 = *i;
      if ( !*i )
      {
        break;
      }
      if ( (_QWORD *)v1 == v10 )
      {
        DeferrableUnlockObjectAssignment<tagWINDOWSTATION>(i);
        *i = *(_QWORD **)(v1 + 8);
        *(_QWORD *)(v1 + 8) = 0LL;
        break;
      }
    }
    *(_DWORD *)(v1 + 64) |= 0x100u;
    if ( !v5 )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v7, v6, v9);
    }
  }
  return 0LL;
}
