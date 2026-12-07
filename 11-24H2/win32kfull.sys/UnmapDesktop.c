/*
 * XREFs of UnmapDesktop
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyDesktop@@YAHPEAUtagDESKTOP@@@Z
 *     ?FreeView@@YAXPEAU_EPROCESS@@PEAUtagDESKTOP@@@Z
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 */

__int64 __fastcall UnmapDesktop(__int64 a1)
{
  struct tagDESKTOP *v1; // rsi
  bool v3; // bl
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbp
  __int64 UserGdiSessionState; // rax
  _KPROCESS *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8

  v1 = *(struct tagDESKTOP **)(a1 + 24);
  v3 = IS_USERCRIT_OWNED_EXCLUSIVE();
  if ( !v3 )
  {
    EnterCrit(1LL, 0LL);
  }
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(*(_QWORD *)(a1 + 24) - 40LL) + 1;
  v6 = ReferenceDwmProcess();
  if ( *(_DWORD *)(a1 + 32) == 1 )
  {
    UserGdiSessionState = W32GetUserGdiSessionState(v5, v4);
    v8 = *(_KPROCESS **)(a1 + 16);
    if ( v8 != *(_KPROCESS **)(UserGdiSessionState + 40) && v8 != (_KPROCESS *)v6 )
    {
      FreeView(v8, v1);
    }
  }
  DereferenceDwmProcess(v6);
  if ( *(_DWORD *)(a1 + 36) == 1 )
  {
    DestroyDesktop(v1);
  }
  if ( !v3 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v11);
  }
  return 0LL;
}
