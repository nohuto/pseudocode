/*
 * XREFs of DestroyWindowStation
 * Callers:
 *     <none>
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagWINDOWSTATION@@@@YAXPEAPEAUtagWINDOWSTATION@@@Z
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 */

__int64 __fastcall DestroyWindowStation(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  __int64 v5; // rcx
  bool v6; // bl
  __int64 v7; // rdx
  __int64 v8; // rcx
  _QWORD **i; // rdi
  __int64 v10; // r8
  _QWORD *v11; // rax

  v2 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 36) == 1 )
  {
    v6 = IS_USERCRIT_OWNED_EXCLUSIVE(a1, a2);
    if ( !v6 )
    {
      EnterCrit(1LL, 0LL);
    }
    for ( i = (_QWORD **)(W32GetUserSessionState(v5, v4) + 51032); ; i = (_QWORD **)(v11 + 1) )
    {
      v11 = *i;
      if ( !*i )
      {
        break;
      }
      if ( (_QWORD *)v2 == v11 )
      {
        DeferrableUnlockObjectAssignment<tagWINDOWSTATION>(i);
        *i = *(_QWORD **)(v2 + 8);
        *(_QWORD *)(v2 + 8) = 0LL;
        break;
      }
    }
    *(_DWORD *)(v2 + 64) |= 0x100u;
    if ( !v6 )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v8, v7, v10);
    }
  }
  return 0LL;
}
