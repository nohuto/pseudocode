/*
 * XREFs of xxxFillWindow
 * Callers:
 *     NtUserFillWindow
 *     xxxDWP_EraseBkgnd
 * Callees:
 *     __security_check_cookie
 *     UT_GetParentDCClipBox
 *     xxxPaintRect
 */

__int64 __fastcall xxxFillWindow(struct tagWND *a1, const struct tagWND *a2, Gre::Base *a3, HBRUSH a4)
{
  struct tagWND *v8; // rcx
  RECT v10; // [rsp+30h] [rbp-48h] BYREF

  v10 = 0LL;
  if ( !UT_GetParentDCClipBox(a2, (__int64)a3, &v10) )
  {
    return 1LL;
  }
  v8 = a2;
  if ( a1 )
  {
    v8 = a1;
  }
  return xxxPaintRect(v8, (__int64 *)a2, a3, a4, &v10);
}
