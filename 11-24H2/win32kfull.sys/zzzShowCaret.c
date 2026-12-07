/*
 * XREFs of zzzShowCaret
 * Callers:
 *     NtUserShowCaret
 *     xxxEndScroll
 * Callees:
 *     ?UT_CaretSet@@YAHPEAUtagWND@@@Z
 *     zzzInternalShowCaret
 */

__int64 __fastcall zzzShowCaret(struct tagWND *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx

  result = UT_CaretSet(a1, a2);
  if ( (_DWORD)result )
  {
    zzzInternalShowCaret(v4, v3);
    return 1LL;
  }
  return result;
}
