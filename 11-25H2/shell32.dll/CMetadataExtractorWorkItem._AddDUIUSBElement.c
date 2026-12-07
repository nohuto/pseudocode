/*
 * XREFs of ?_AddDUIUSBElement@CMetadataExtractorWorkItem@@AEAAXPEBGPEAVDUIXmlParser@DirectUI@@@Z
 * Callers:
 *     ?_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z
 * Callees:
 *     ?_AddSpacer@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z
 *     __security_check_cookie
 */

void __fastcall CMetadataExtractorWorkItem::_AddDUIUSBElement(
        CMetadataExtractorWorkItem *this,
        const unsigned __int16 *a2,
        struct DirectUI::DUIXmlParser *a3)
{
  __int64 v3; // rbx
  unsigned __int16 v7; // ax
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v3 = *((_QWORD *)this + 18);
  v7 = StrToID((__int64)a2);
  if ( !DirectUI::Element::FindDescendent(v3, v7) )
  {
    v8 = 0LL;
    if ( (int)DirectUI::DUIXmlParser::CreateElement(
                (__int64)a3,
                (__int64)a2,
                0LL,
                *((_QWORD *)this + 18),
                0LL,
                (__int64)&v8) >= 0 )
    {
      CMetadataExtractorWorkItem::_AddSpacer(this, a3);
      DirectUI::Element::Add(*((_QWORD *)this + 18), v8);
    }
  }
}
