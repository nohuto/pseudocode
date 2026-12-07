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

char __fastcall SpbCheckPwnd(struct tagWND *a1)
{
  struct tagSPB *i; // rbx
  struct tagSPB *v3; // rbp
  struct tagWND *j; // rdi
  __int64 UserSessionState; // rax

LABEL_1:
  for ( i = *(struct tagSPB **)(*(_QWORD *)(W32GetUserSessionState(a1) + 44480) + 40LL); i; i = v3 )
  {
    v3 = *(struct tagSPB **)i;
    for ( j = (struct tagWND *)*((_QWORD *)i + 1); j; j = (struct tagWND *)*((_QWORD *)j + 13) )
    {
      if ( a1 == j )
      {
        FreeSpb((char *)i);
      }
    }
    if ( !IsSpbPresentOrNull(v3) )
    {
      goto LABEL_1;
    }
  }
  UserSessionState = W32GetUserSessionState(a1);
  if ( *(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 40LL) )
  {
    LOBYTE(UserSessionState) = SpbCheckRect(a1, (struct tagRECT *)(*((_QWORD *)a1 + 5) + 88LL), 0LL);
  }
  return UserSessionState;
}
