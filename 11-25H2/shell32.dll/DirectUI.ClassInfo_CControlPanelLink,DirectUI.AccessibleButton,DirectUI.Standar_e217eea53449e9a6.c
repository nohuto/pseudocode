/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCControlPanelLink@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCControlPanelLink@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCControlPanelLink@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z
 */

__int64 __fastcall DirectUI::ClassInfo<CControlPanelLink,DirectUI::AccessibleButton,DirectUI::StandardCreator<CControlPanelLink>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 result; // rax

  result = DirectUI::CreateAndInit<CControlPanelLink>(a2, a3, a4);
  if ( (int)result >= 0 )
  {
    result = DirectUI::Element::SetActive(*a4, 3LL);
    if ( (int)result >= 0 )
    {
      return DirectUI::Element::SetAccRole(*a4, 30LL);
    }
  }
  return result;
}
