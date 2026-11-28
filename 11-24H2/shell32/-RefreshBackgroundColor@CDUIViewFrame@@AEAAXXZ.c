/*
 * XREFs of ?RefreshBackgroundColor@CDUIViewFrame@@AEAAXXZ @ 0x180423EC0
 * Callers:
 *     ?_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801EA0E0 (-_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x180423980 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801C0304 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_consta.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?NoElementOnRefreshBackgroundColor@DuiFrameTelemetry@@SAXXZ @ 0x180423DA0 (-NoElementOnRefreshBackgroundColor@DuiFrameTelemetry@@SAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDUIViewFrame::RefreshBackgroundColor(CDUIViewFrame *this)
{
  HTHEME v2; // rax
  HRESULT ThemeColor; // eax
  COLORREF SysColor; // eax
  void *v5; // [rsp+30h] [rbp-28h] BYREF
  COLORREF pColor; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*((_QWORD *)this + 16) )
  {
    DuiFrameTelemetry::NoElementOnRefreshBackgroundColor((__int64)this);
    return;
  }
  pColor = 0;
  v2 = OpenThemeData(*((HWND *)this + 12), L"Explorer::ItemsView");
  v5 = v2;
  if ( v2 )
  {
    ThemeColor = GetThemeColor(v2, 0, 0, 3802, &pColor);
    if ( ThemeColor >= 0 )
    {
      SysColor = pColor;
      goto LABEL_7;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4F7,
      (int)"shell\\shell32\\duiframe.cpp",
      (const char *)(unsigned int)ThemeColor);
  }
  SysColor = GetSysColor(5);
  pColor = SysColor;
LABEL_7:
  DirectUI::Element::SetBackgroundColor(*((DirectUI::Element **)this + 16), SysColor | 0xFF000000);
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v5);
}
