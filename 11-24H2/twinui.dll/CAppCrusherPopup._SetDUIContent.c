/*
 * XREFs of ?_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z
 * Callers:
 *     ?Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@@Z
 * Callees:
 *     ?_SetDUIInfoText@CAppCrusherPopup@@AEAAJPEAVElement@DirectUI@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppCrusherPopup::_SetDUIContent(CAppCrusherPopup *this, struct IPopupWindow *a2)
{
  int Element; // ebx
  struct DirectUI::Element *v6; // [rsp+50h] [rbp+18h] BYREF
  __int64 v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0LL;
  Element = DirectUI::DUIXmlParser::Create((__int64)&v7, 0LL, 0LL, 0LL, 0LL);
  if ( Element >= 0 )
  {
    Element = DirectUI::DUIXmlParser::SetXMLFromResource(v7, 10801LL, (__int64)&_ImageBase);
    if ( Element >= 0 )
    {
      v6 = 0LL;
      Element = DirectUI::DUIXmlParser::CreateElement(v7, (__int64)L"AppCrusherPopup", 0LL, 0LL, 0LL, (__int64)&v6);
      if ( Element >= 0 )
      {
        Element = CAppCrusherPopup::_SetDUIInfoText(this, v6);
        if ( Element < 0
          || (Element = (*(__int64 (__fastcall **)(struct IPopupWindow *, struct DirectUI::Element *))(*(_QWORD *)a2 + 352LL))(
                          a2,
                          v6),
              Element < 0) )
        {
          DirectUI::Element::Destroy((__int64)v6, 0LL);
        }
      }
    }
    DirectUI::DUIXmlParser::Destroy(v7);
  }
  return (unsigned int)Element;
}
