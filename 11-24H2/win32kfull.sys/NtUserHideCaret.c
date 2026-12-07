/*
 * XREFs of NtUserHideCaret
 * Callers:
 *     <none>
 * Callees:
 *     ?UT_CaretSet@@YAHPEAUtagWND@@@Z
 *     zzzInternalHideCaret
 */

__int64 __fastcall NtUserHideCaret(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rbx
  struct tagWND *v4; // rax
  __int64 v5; // rcx

  EnterCrit(0LL, 0LL);
  v3 = 0LL;
  if ( a1 )
  {
    v4 = (struct tagWND *)ValidateHwnd(a1);
    if ( !v4 )
    {
      goto LABEL_3;
    }
  }
  else
  {
    v4 = 0LL;
  }
  if ( (unsigned int)UT_CaretSet(v4, v2) )
  {
    zzzInternalHideCaret(v5, v2);
    v3 = 1LL;
  }
LABEL_3:
  UserSessionSwitchLeaveCrit(v5, v2);
  return v3;
}
