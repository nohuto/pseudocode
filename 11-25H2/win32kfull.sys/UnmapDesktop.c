/*
 * XREFs of UnmapDesktop
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyDesktop@@YAHPEAUtagDESKTOP@@@Z
 *     ?FreeView@@YAXPEAU_EPROCESS@@PEAUtagDESKTOP@@@Z
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 */

__int64 __fastcall UnmapDesktop(__int64 a1, __int64 a2)
{
  struct tagDESKTOP *v2; // rsi
  bool v4; // bl
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbp
  __int64 UserGdiSessionState; // rax
  _KPROCESS *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8

  v2 = *(struct tagDESKTOP **)(a1 + 24);
  v4 = IS_USERCRIT_OWNED_EXCLUSIVE(a1, a2);
  if ( !v4 )
  {
    EnterCrit(1LL, 0LL);
  }
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(*(_QWORD *)(a1 + 24) - 40LL) + 1;
  v7 = ReferenceDwmProcess();
  if ( *(_DWORD *)(a1 + 32) == 1 )
  {
    UserGdiSessionState = W32GetUserGdiSessionState(v6, v5);
    v9 = *(_KPROCESS **)(a1 + 16);
    if ( v9 != *(_KPROCESS **)(UserGdiSessionState + 40) && v9 != (_KPROCESS *)v7 )
    {
      FreeView(v9, v2);
    }
  }
  DereferenceDwmProcess(v7);
  if ( *(_DWORD *)(a1 + 36) == 1 )
  {
    DestroyDesktop(v2);
  }
  if ( !v4 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v11, v10, v12);
  }
  return 0LL;
}
