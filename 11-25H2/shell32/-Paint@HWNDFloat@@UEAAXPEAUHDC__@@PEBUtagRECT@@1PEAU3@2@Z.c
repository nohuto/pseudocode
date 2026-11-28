/*
 * XREFs of ?Paint@HWNDFloat@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x1801AC560
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall HWNDFloat::Paint(
        HWND *this,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5)
{
  HWND v6; // rcx
  struct tagRECT v7; // [rsp+30h] [rbp-28h] BYREF

  v7 = 0LL;
  DirectUI::Element::Paint((DirectUI::Element *)this, a2, a3, a4, a5, &v7);
  v6 = this[26];
  if ( v6 )
  {
    if ( (*((_BYTE *)this + 300) & 0x10) != 0 )
      UpdateWindow(v6);
  }
}
