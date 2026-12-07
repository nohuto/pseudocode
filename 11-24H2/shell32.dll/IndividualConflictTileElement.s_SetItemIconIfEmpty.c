/*
 * XREFs of ?s_SetItemIconIfEmpty@IndividualConflictTileElement@@CAJPEAVElement@DirectUI@@PEBGPEAVValue@3@@Z
 * Callers:
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall IndividualConflictTileElement::s_SetItemIconIfEmpty(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        struct DirectUI::Value *a3)
{
  if ( (unsigned __int8)DirectUI::Element::HasContent((__int64)a1) )
  {
    return 1LL;
  }
  else
  {
    return DirectUI::Element::SetValue((__int64)a1, (__int64)DirectUI::Element::ContentProp, 1LL, (__int64)a3);
  }
}
