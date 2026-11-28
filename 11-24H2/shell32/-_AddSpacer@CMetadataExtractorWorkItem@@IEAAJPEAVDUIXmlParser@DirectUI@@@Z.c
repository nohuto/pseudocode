/*
 * XREFs of ?_AddSpacer@CMetadataExtractorWorkItem@@IEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x180350D70
 * Callers:
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ @ 0x18034FC60 (-Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ.c)
 *     ?_AddDUIUSBElement@CMetadataExtractorWorkItem@@AEAAXPEBGPEAVDUIXmlParser@DirectUI@@@Z @ 0x1803508D4 (-_AddDUIUSBElement@CMetadataExtractorWorkItem@@AEAAXPEBGPEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CMetadataExtractorWorkItem::_AddSpacer(DirectUI::Element **this, struct DirectUI::DUIXmlParser *a2)
{
  struct DirectUI::Element *v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  if ( (int)DirectUI::DUIXmlParser::CreateElement(a2, L"PreviewMetadataSpacer", 0LL, this[18], 0LL, &v4) >= 0 )
    DirectUI::Element::Add(this[18], v4);
  return 0LL;
}
