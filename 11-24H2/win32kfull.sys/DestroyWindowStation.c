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
  __int64 v3; // rcx
  bool v4; // bl
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 *i; // rdi
  __int64 v8; // r8
  __int64 v9; // rax

  v1 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 36) == 1 )
  {
    v4 = IS_USERCRIT_OWNED_EXCLUSIVE();
    if ( !v4 )
    {
      EnterCrit(1LL, 0LL);
    }
    for ( i = (__int64 *)(W32GetUserSessionState(v3) + 51032); ; i = (__int64 *)(v9 + 8) )
    {
      v9 = *i;
      if ( !*i )
      {
        break;
      }
      if ( v1 == v9 )
      {
        DeferrableUnlockObjectAssignment<tagWINDOWSTATION>(i, v5);
        *i = *(_QWORD *)(v1 + 8);
        *(_QWORD *)(v1 + 8) = 0LL;
        break;
      }
    }
    *(_DWORD *)(v1 + 64) |= 0x100u;
    if ( !v4 )
    {
      UserSessionSwitchLeaveCritWithNonPaged(v6, v5, v8);
    }
  }
  return 0LL;
}
