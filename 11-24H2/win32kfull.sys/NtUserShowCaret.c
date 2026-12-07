/*
 * XREFs of NtUserShowCaret
 * Callers:
 *     <none>
 * Callees:
 *     zzzShowCaret
 */

__int64 __fastcall NtUserShowCaret(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // ebx
  struct tagWND *v4; // rax
  __int64 v5; // rcx

  EnterCrit(0LL, 0LL);
  v3 = 0;
  if ( !a1 )
  {
    v4 = 0LL;
    goto LABEL_5;
  }
  v4 = (struct tagWND *)ValidateHwnd(a1);
  if ( v4 )
  {
LABEL_5:
    v3 = zzzShowCaret(v4, v2);
  }
  UserSessionSwitchLeaveCrit(v5, v2);
  return v3;
}
