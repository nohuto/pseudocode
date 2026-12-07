/*
 * XREFs of ?Create@CHWNDView@@SAJPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z
 * Callees:
 *     ??$HNewAndZero@VCHWNDView@@@DirectUI@@YAPEAVCHWNDView@@XZ
 *     __security_check_cookie
 */

__int64 __fastcall CHWNDView::Create(__int64 a1, struct DirectUI::Element *a2, unsigned int *a3, HWND **a4)
{
  int v7; // edi
  HWND *v8; // rax
  __int64 v9; // r8
  HWND *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rdx
  LONG WindowLongW; // eax
  __int64 v15; // [rsp+30h] [rbp-C8h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-B8h] BYREF

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (HWND *)DirectUI::HNewAndZero<CHWNDView>();
  v10 = v8;
  if ( v8 )
  {
    LOBYTE(v9) = 1;
    v7 = DirectUI::HWNDElement::Initialize((__int64)v8, a1, v9, 4LL, 0LL, (__int64)a3);
    if ( v7 < 0 )
    {
      LOBYTE(v11) = 1;
      DirectUI::Element::Destroy((__int64)v10, v11);
    }
    else
    {
      LoadStringW(g_hinst, 0x9552u, Buffer, 64);
      DirectUI::HWNDElement::SetWrapKeyboardNavigate((__int64)v10, 0LL);
      LOBYTE(v12) = 1;
      DirectUI::Element::SetAccessible((__int64)v10, v12);
      DirectUI::Element::SetAccRole((__int64)v10, 16LL);
      DirectUI::Element::SetAccName((__int64)v10, (__int64)Buffer);
      v15 = 0LL;
      v7 = DirectUI::BorderLayout::Create((__int64)&v15);
      if ( v7 >= 0 )
      {
        DirectUI::Element::SetLayout((__int64)v10, v15);
      }
      *a4 = v10;
      WindowLongW = GetWindowLongW(v10[25], -20);
      SetWindowLongW(v10[25], -20, WindowLongW | 0x10000);
    }
  }
  return (unsigned int)v7;
}
