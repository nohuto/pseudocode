/*
 * XREFs of ?DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z @ 0x18001200C
 * Callers:
 *     ?DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z @ 0x1801C6C38 (-DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z.c)
 *     ?OnEvent@CHWNDView@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801CA130 (-OnEvent@CHWNDView@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YAJ_NPEAUHWND__@@@Z @ 0x180531AF8 (-DUI_ShellStyleSheet_InitThread@@YAJ_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z @ 0x180012188 (-UpdateStyle@@YAJPEAPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall DUI_ReloadTheme(struct DirectUI::Element *a1, HWND a2)
{
  signed int updated; // ebx
  BOOL v5; // edi
  DirectUI::DUIXmlParser *Value; // rax
  HMODULE hLibModule; // [rsp+50h] [rbp+18h] BYREF
  LPVOID lpTlsValue; // [rsp+58h] [rbp+20h] BYREF

  lpTlsValue = 0LL;
  updated = DirectUI::DUIXmlParser::Create(
              (struct DirectUI::DUIXmlParser **)&lpTlsValue,
              0LL,
              0LL,
              (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach,
              0LL);
  if ( updated >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming((DirectUI::DUIXmlParser *)lpTlsValue, a2);
    hLibModule = 0LL;
    updated = UpdateStyle(&hLibModule);
    if ( updated < 0 )
      goto LABEL_3;
    EnterCriticalSection(&g_csStyle);
    updated = DirectUI::DUIXmlParser::SetPreprocessedXML(
                (DirectUI::DUIXmlParser *)lpTlsValue,
                (const unsigned __int16 *)g_pszStyles,
                hLibModule,
                (HINSTANCE)&_ImageBase);
    LeaveCriticalSection(&g_csStyle);
    FreeLibrary(hLibModule);
    if ( updated < 0 )
      goto LABEL_3;
    Value = (DirectUI::DUIXmlParser *)TlsGetValue(g_dwSlotShellStyleSheet);
    if ( Value )
      DirectUI::DUIXmlParser::Destroy(Value);
    v5 = TlsSetValue(g_dwSlotShellStyleSheet, lpTlsValue);
    updated = !v5 ? 0x80004005 : 0;
    if ( a1 )
      DirectUI::DUIXmlParser::UpdateSheets((DirectUI::DUIXmlParser *)lpTlsValue, a1);
    if ( !v5 )
LABEL_3:
      DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)lpTlsValue);
  }
  return (unsigned int)updated;
}
