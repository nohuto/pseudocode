/*
 * XREFs of SpbCheckPwnd
 * Callers:
 *     ?xxxDWP_SetRedraw@@YAXPEAUtagWND@@H@Z
 *     zzzLockWindowUpdate2
 * Callees:
 *     ?IsSpbPresentOrNull@@YA_NPEAUtagSPB@@@Z
 *     FreeSpb
 *     SpbCheckRect
 */

char __fastcall SpbCheckPwnd(struct tagWND *a1, __int64 a2)
{
  struct tagSPB *i; // rbx
  struct tagSPB *v4; // rbp
  struct tagWND *j; // rdi
  __int64 UserSessionState; // rax

LABEL_1:
  a2 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 44480);
  for ( i = *(struct tagSPB **)(a2 + 40); i; i = v4 )
  {
    v4 = *(struct tagSPB **)i;
    for ( j = (struct tagWND *)*((_QWORD *)i + 1); j; j = (struct tagWND *)*((_QWORD *)j + 13) )
    {
      if ( a1 == j )
      {
        FreeSpb((char *)i, a2);
      }
    }
    if ( !IsSpbPresentOrNull(v4, a2) )
    {
      goto LABEL_1;
    }
  }
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( *(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 40LL) )
  {
    LOBYTE(UserSessionState) = SpbCheckRect(a1, (struct tagRECT *)(*((_QWORD *)a1 + 5) + 88LL), 0LL);
  }
  return UserSessionState;
}
