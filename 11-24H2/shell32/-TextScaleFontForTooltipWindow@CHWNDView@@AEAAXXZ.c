/*
 * XREFs of ?TextScaleFontForTooltipWindow@CHWNDView@@AEAAXXZ @ 0x180215204
 * Callers:
 *     ?OnEvent@CHWNDView@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801CA130 (-OnEvent@CHWNDView@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z @ 0x180364A50 (-ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z.c)
 * Callees:
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x1801D5E2C (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBITMAP__@@@Z @ 0x1801D805C (-reset@-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$in.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

void __fastcall CHWNDView::TextScaleFontForTooltipWindow(CHWNDView *this)
{
  HWND v2; // rcx
  void *v3; // rbx
  AccessibilityHelpers *v4; // rcx
  int TextScaleFactorFromRegistry; // eax
  HFONT v6; // rax
  WPARAM v7; // r8
  LOGFONTW pv; // [rsp+20h] [rbp-78h] BYREF

  v2 = (HWND)*((_QWORD *)this + 26);
  if ( v2 )
  {
    v3 = (void *)SendMessageW(v2, 0x31u, 0LL, 0LL);
    if ( v3 )
    {
      memset_0(&pv, 0, sizeof(pv));
      if ( GetObjectW(v3, 92, &pv) )
      {
        TextScaleFactorFromRegistry = AccessibilityHelpers::GetTextScaleFactorFromRegistry(v4);
        pv.lfHeight = (int)(float)((float)pv.lfHeight * (float)((float)TextScaleFactorFromRegistry / 100.0));
        v6 = CreateFontIndirectW(&pv);
        wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::reset(
          (void **)this + 37,
          v6);
        v7 = *((_QWORD *)this + 37);
        if ( v7 )
          SendMessageW(*((HWND *)this + 26), 0x30u, v7, 0LL);
      }
    }
  }
}
