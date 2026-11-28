/*
 * XREFs of ?GetRect@CCommandButtonSite@@UEAAJPEAUtagRECT@@@Z @ 0x180358960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandButtonSite::GetRect(CCommandButtonSite *this, struct tagRECT *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(struct tagRECT *)((char *)this + 24);
  return result;
}
