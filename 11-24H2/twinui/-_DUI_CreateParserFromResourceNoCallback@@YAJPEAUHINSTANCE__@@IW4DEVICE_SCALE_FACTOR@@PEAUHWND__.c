/*
 * XREFs of ?_DUI_CreateParserFromResourceNoCallback@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180373AF4
 * Callers:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180373054 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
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
  struct DirectUI::DUIXmlParser **v5; // rsi
  int v10; // ebx

  v5 = a5;
  a5 = 0LL;
  *v5 = 0LL;
  v10 = DirectUI::DUIXmlParser::Create(
          (struct DirectUI::DUIXmlParser **)&a5,
          0LL,
          0LL,
          (void (*)(const unsigned __int16 *, const unsigned __int16 *, int, void *))CXHHostAppManagerBase::v_OnActivation,
          0LL);
  if ( v10 >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming((DirectUI::DUIXmlParser *)a5, a4);
    if ( a3 )
    {
      DirectUI::DUIXmlParser::SetDynamicScaling(a5, 0LL);
      DirectUI::DUIXmlParser::SetOverrideScaleFactor((DirectUI::DUIXmlParser *)a5, (float)a3 / 100.0);
    }
    v10 = DirectUI::DUIXmlParser::SetXMLFromResource(
            (DirectUI::DUIXmlParser *)a5,
            (const unsigned __int16 *)a2,
            a1,
            (HINSTANCE)&_ImageBase);
    if ( v10 < 0 )
      DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)a5);
    else
      *v5 = (struct DirectUI::DUIXmlParser *)a5;
  }
  return (unsigned int)v10;
}
