/*
 * XREFs of SpbCheckRect
 * Callers:
 *     ?BltValidInit@@YAHPEAUtagSMWP@@@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     _ScrollDC
 *     SpbCheckDce
 *     SpbCheckPwnd
 *     xxxInternalInvalidate
 *     xxxScrollWindowEx
 * Callees:
 *     ?IsSpbPresentOrNull@@YA_NPEAUtagSPB@@@Z
 *     ?SpbCheckRect2@@YAHPEAUtagSPB@@PEAUtagWND@@PEAUtagRECT@@K@Z
 *     IsVisible
 */

char __fastcall SpbCheckRect(struct tagWND *a1, struct tagRECT *a2)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct tagSPB *i; // rcx
  struct tagSPB *v8; // rbx
  __int64 v9; // rdx

  LODWORD(UserSessionState) = IsVisible((__int64)a1);
  if ( (_DWORD)UserSessionState )
  {
LABEL_2:
    UserSessionState = W32GetUserSessionState(v6, v5);
    for ( i = *(struct tagSPB **)(*(_QWORD *)(UserSessionState + 44480) + 40LL); i; i = v8 )
    {
      v8 = *(struct tagSPB **)i;
      LODWORD(UserSessionState) = SpbCheckRect2(i, a1, a2);
      if ( !(_DWORD)UserSessionState )
      {
        LOBYTE(UserSessionState) = IsSpbPresentOrNull(v8, v9);
        if ( !(_BYTE)UserSessionState )
        {
          goto LABEL_2;
        }
      }
    }
  }
  return UserSessionState;
}
