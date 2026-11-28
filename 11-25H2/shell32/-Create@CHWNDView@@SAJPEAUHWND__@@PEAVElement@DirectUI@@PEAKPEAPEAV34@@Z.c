/*
 * XREFs of ?Create@CHWNDView@@SAJPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x1801A24F8
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x18042BE00 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$HNewAndZero@VCHWNDView@@@DirectUI@@YAPEAVCHWNDView@@XZ @ 0x1801A267C (--$HNewAndZero@VCHWNDView@@@DirectUI@@YAPEAVCHWNDView@@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CHWNDView::Create(HWND a1, struct DirectUI::Element *a2, unsigned int *a3, HWND **a4)
{
  int v7; // edi
  DirectUI::HWNDElement *v8; // rax
  HWND *v9; // rbx
  LONG WindowLongW; // eax
  struct DirectUI::Layout *v12; // [rsp+30h] [rbp-C8h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-B8h] BYREF

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (DirectUI::HWNDElement *)DirectUI::HNewAndZero<CHWNDView>(a1, a2);
  v9 = (HWND *)v8;
  if ( v8 )
  {
    v7 = DirectUI::HWNDElement::Initialize(v8, a1, 1, 4u, 0LL, a3);
    if ( v7 < 0 )
    {
      DirectUI::Element::Destroy((DirectUI::Element *)v9, 1);
    }
    else
    {
      LoadStringW(g_hinst, 0x9552u, Buffer, 64);
      DirectUI::HWNDElement::SetWrapKeyboardNavigate((DirectUI::HWNDElement *)v9, 0);
      DirectUI::Element::SetAccessible((DirectUI::Element *)v9, 1);
      DirectUI::Element::SetAccRole((DirectUI::Element *)v9, 16);
      DirectUI::Element::SetAccName((DirectUI::Element *)v9, Buffer);
      v12 = 0LL;
      v7 = DirectUI::BorderLayout::Create(&v12);
      if ( v7 >= 0 )
        DirectUI::Element::SetLayout((DirectUI::Element *)v9, v12);
      *a4 = v9;
      WindowLongW = GetWindowLongW(v9[25], -20);
      SetWindowLongW(v9[25], -20, WindowLongW | 0x10000);
    }
  }
  return (unsigned int)v7;
}
