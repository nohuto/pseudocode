/*
 * XREFs of ?_DUI_CreateParserFromResourceNoCallback@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 * Callers:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall _DUI_CreateParserFromResourceNoCallback(
        __int64 a1,
        unsigned __int16 a2,
        enum DEVICE_SCALE_FACTOR a3,
        __int64 a4,
        struct DirectUI::DUIXmlParser **a5)
{
  struct DirectUI::DUIXmlParser **v5; // rdi
  int v9; // ebx

  v5 = a5;
  a5 = 0LL;
  *v5 = 0LL;
  v9 = DirectUI::DUIXmlParser::Create(
         (__int64)&a5,
         0LL,
         0LL,
         (__int64)Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach,
         0LL);
  if ( v9 >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming((__int64)a5, a4);
    v9 = DirectUI::DUIXmlParser::SetXMLFromResource((__int64)a5, a2, a1, (__int64)&_ImageBase);
    if ( v9 < 0 )
    {
      DirectUI::DUIXmlParser::Destroy((__int64)a5);
    }
    else
    {
      *v5 = (struct DirectUI::DUIXmlParser *)a5;
    }
  }
  return (unsigned int)v9;
}
