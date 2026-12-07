/*
 * XREFs of ?_SelectTileCheckboxAndUpdateSiblingIfNeeded@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z
 * Callers:
 *     ?OnEvent@IndividualConflictTileElement@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_SelectTileCheckbox@IndividualConflictTileElement@@AEAAJPEAVElement@DirectUI@@_N@Z
 */

__int64 __fastcall IndividualConflictTileElement::_SelectTileCheckboxAndUpdateSiblingIfNeeded(
        IndividualConflictTileElement *this,
        struct DirectUI::Element *a2,
        unsigned __int8 a3)
{
  char v3; // r15
  int v4; // esi
  char v8; // bl
  struct DirectUI::Element *v9; // rbx

  v3 = *((_BYTE *)this + 300);
  v4 = 0;
  if ( !v3 || (unsigned __int8)DirectUI::Element::GetSelected((__int64)a2) )
  {
    v8 = 0;
    if ( v3 )
    {
      return (unsigned int)v4;
    }
  }
  else
  {
    v8 = 1;
  }
  v4 = IndividualConflictTileElement::_SelectTileCheckbox(this, a2, a3);
  if ( v4 >= 0 && v8 )
  {
    v9 = (struct DirectUI::Element *)*((_QWORD *)this + 26);
    if ( a2 == v9 )
    {
      v9 = (struct DirectUI::Element *)*((_QWORD *)this + 27);
    }
    if ( (unsigned __int8)DirectUI::Element::GetSelected((__int64)v9) )
    {
      return (unsigned int)IndividualConflictTileElement::_SelectTileCheckbox(this, v9, a3 ^ 1u);
    }
  }
  return (unsigned int)v4;
}
