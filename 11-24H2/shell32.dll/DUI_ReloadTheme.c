/*
 * XREFs of ?DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z
 * Callers:
 *     ?DUI_ShellStyleSheet_InitThread@@YAJ_NPEAUHWND__@@@Z
 *     ?DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z
 *     ?OnEvent@CHWNDView@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z
 */

__int64 __fastcall DUI_ReloadTheme(struct DirectUI::Element *a1, __int64 a2)
{
  signed int updated; // ebx
  BOOL v5; // edi
  LPVOID Value; // rax
  HMODULE hLibModule; // [rsp+50h] [rbp+18h] BYREF
  LPVOID lpTlsValue; // [rsp+58h] [rbp+20h] BYREF

  lpTlsValue = 0LL;
  updated = DirectUI::DUIXmlParser::Create(
              (__int64)&lpTlsValue,
              0LL,
              0LL,
              (__int64)Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach,
              0LL);
  if ( updated >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming((__int64)lpTlsValue, a2);
    hLibModule = 0LL;
    updated = UpdateStyle(&hLibModule);
    if ( updated < 0 )
    {
      goto LABEL_3;
    }
    EnterCriticalSection(&g_csStyle);
    updated = DirectUI::DUIXmlParser::SetPreprocessedXML(
                (__int64)lpTlsValue,
                (__int64)g_pszStyles,
                (__int64)hLibModule,
                (__int64)&_ImageBase);
    LeaveCriticalSection(&g_csStyle);
    FreeLibrary(hLibModule);
    if ( updated < 0 )
    {
      goto LABEL_3;
    }
    Value = TlsGetValue(g_dwSlotShellStyleSheet);
    if ( Value )
    {
      DirectUI::DUIXmlParser::Destroy((__int64)Value);
    }
    v5 = TlsSetValue(g_dwSlotShellStyleSheet, lpTlsValue);
    updated = !v5 ? 0x80004005 : 0;
    if ( a1 )
    {
      DirectUI::DUIXmlParser::UpdateSheets((__int64)lpTlsValue, (__int64)a1);
    }
    if ( !v5 )
    {
LABEL_3:
      DirectUI::DUIXmlParser::Destroy((__int64)lpTlsValue);
    }
  }
  return (unsigned int)updated;
}
