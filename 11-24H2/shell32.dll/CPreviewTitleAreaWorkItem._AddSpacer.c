/*
 * XREFs of ?_AddSpacer@CPreviewTitleAreaWorkItem@@IEAAJPEAVElement@DirectUI@@PEBGPEAVDUIXmlParser@3@@Z
 * Callers:
 *     ?_AddTitle@CPreviewTitleAreaWorkItem@@IEAAK_NKHPEBG11PEAVDUIXmlParser@DirectUI@@@Z
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CPreviewTitleAreaWorkItem::_AddSpacer(
        CPreviewTitleAreaWorkItem *this,
        struct DirectUI::Element *a2,
        const unsigned __int16 *a3,
        struct DirectUI::DUIXmlParser *a4)
{
  int Element; // ebx
  __int64 v6; // rdx
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  v8 = 0LL;
  Element = DirectUI::DUIXmlParser::CreateElement((__int64)a4, (__int64)a3, 0LL, (__int64)a2, 0LL, (__int64)&v8);
  if ( Element >= 0 )
  {
    Element = DirectUI::Element::SetContentString(v8, (__int64)L" ");
    if ( Element < 0 || (Element = DirectUI::Element::Add((__int64)a2, v8), Element < 0) )
    {
      LOBYTE(v6) = 1;
      DirectUI::Element::Destroy(v8, v6);
    }
  }
  return (unsigned int)Element;
}
