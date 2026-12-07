/*
 * XREFs of ?_UpdateElements@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@0HPEBG1@Z
 * Callers:
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall IndividualConflictTileElement::_UpdateElements(
        IndividualConflictTileElement *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3,
        int a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  const wchar_t *v7; // rbx
  const wchar_t *v8; // rdx
  __int64 result; // rax

  v7 = L"interruptbuttonboldtext";
  v8 = L"interruptbuttonboldtext";
  if ( a4 <= 0 )
  {
    v8 = &pszStart;
  }
  DirectUI::Element::SetClass((__int64)a2, (__int64)v8);
  if ( a4 >= 0 )
  {
    v7 = &pszStart;
  }
  DirectUI::Element::SetClass((__int64)a3, (__int64)v7);
  result = DirectUI::Element::SetContentString((__int64)a2, (__int64)a5);
  if ( (int)result >= 0 )
  {
    return DirectUI::Element::SetContentString((__int64)a3, (__int64)a6);
  }
  return result;
}
