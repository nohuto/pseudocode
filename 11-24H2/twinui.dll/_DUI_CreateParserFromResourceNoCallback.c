/*
 * XREFs of ?_DUI_CreateParserFromResourceNoCallback@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 * Callers:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall _DUI_CreateParserFromResourceNoCallback(
        __int64 a1,
        unsigned __int16 a2,
        enum DEVICE_SCALE_FACTOR a3,
        HWND a4,
        struct DirectUI::DUIXmlParser **a5)
{
  struct DirectUI::DUIXmlParser **v5; // rsi
  int v9; // ebx
  __int64 v10; // rdx

  v5 = a5;
  a5 = 0LL;
  *v5 = 0LL;
  v9 = DirectUI::DUIXmlParser::Create((__int64)&a5, 0LL, 0LL, (__int64)CXHHostAppManagerBase::v_OnActivation, 0LL);
  if ( v9 >= 0 )
  {
    DirectUI::DUIXmlParser::SetRootWindowForTheming((__int64)a5);
    if ( a3 )
    {
      DirectUI::DUIXmlParser::SetDynamicScaling((__int64)a5, 0LL);
      DirectUI::DUIXmlParser::SetOverrideScaleFactor((__int64)a5, v10);
    }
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
