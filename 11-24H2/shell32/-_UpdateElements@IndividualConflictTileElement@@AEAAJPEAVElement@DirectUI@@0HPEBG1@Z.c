/*
 * XREFs of ?_UpdateElements@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@0HPEBG1@Z @ 0x1804A3FF0
 * Callers:
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x18049ED50 (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 * Callees:
 *     <none>
 */

int __fastcall IndividualConflictTileElement::_UpdateElements(
        IndividualConflictTileElement *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  const unsigned __int16 *v7; // rbx
  const unsigned __int16 *v8; // rdx
  int result; // eax

  v7 = L"interruptbuttonboldtext";
  v8 = L"interruptbuttonboldtext";
  if ( a4 <= 0 )
    v8 = &pszStart;
  DirectUI::Element::SetClass(a2, v8);
  if ( a4 >= 0 )
    v7 = &pszStart;
  DirectUI::Element::SetClass(a3, v7);
  result = DirectUI::Element::SetContentString(a2, a5);
  if ( result >= 0 )
    return DirectUI::Element::SetContentString(a3, a6);
  return result;
}
