/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCControlPanelLink@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCControlPanelLink@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18024C710
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCControlPanelLink@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180359E48 (--$CreateAndInit@VCControlPanelLink@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 */

int __fastcall DirectUI::ClassInfo<CControlPanelLink,DirectUI::AccessibleButton,DirectUI::StandardCreator<CControlPanelLink>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        DirectUI::Element **a4)
{
  int result; // eax

  result = DirectUI::CreateAndInit<CControlPanelLink>(a2, a3, a4);
  if ( result >= 0 )
  {
    result = DirectUI::Element::SetActive(*a4, 3);
    if ( result >= 0 )
      return DirectUI::Element::SetAccRole(*a4, 30);
  }
  return result;
}
