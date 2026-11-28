/*
 * XREFs of ?_DUI_CreateParserFromResourceNoCallback@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18014B288
 * Callers:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800EEA08 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x18014B16C (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _DUI_CreateParserFromResourceNoCallback(
        HINSTANCE a1,
        unsigned __int16 a2,
        enum DEVICE_SCALE_FACTOR a3,
        HWND a4,
        struct DirectUI::DUIXmlParser **a5)
{
  struct DirectUI::DUIXmlParser **v5; // rdi
  int v9; // ebx

  v5 = a5;
  a5 = 0LL;
  *v5 = 0LL;
  v9 = DirectUI::DUIXmlParser::Create(
         (struct DirectUI::DUIXmlParser **)&a5,
         0LL,
         0LL,
         (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach,
         0LL);
  if ( v9 >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming((DirectUI::DUIXmlParser *)a5, a4);
    v9 = DirectUI::DUIXmlParser::SetXMLFromResource(
           (DirectUI::DUIXmlParser *)a5,
           (const unsigned __int16 *)a2,
           a1,
           (HINSTANCE)&_ImageBase);
    if ( v9 < 0 )
      DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)a5);
    else
      *v5 = (struct DirectUI::DUIXmlParser *)a5;
  }
  return (unsigned int)v9;
}
