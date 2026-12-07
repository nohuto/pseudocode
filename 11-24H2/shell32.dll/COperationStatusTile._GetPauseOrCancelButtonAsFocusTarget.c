/*
 * XREFs of ?_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AEAAPEAVElement@DirectUI@@XZ
 * Callers:
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall COperationStatusTile::_GetPauseOrCancelButtonAsFocusTarget(
        COperationStatusTile *this)
{
  unsigned __int16 v2; // ax
  __int64 Descendent; // rax
  __int64 v4; // rbx
  __int64 v5; // rbx
  unsigned __int16 v6; // ax

  v2 = StrToID((__int64)L"eltPauseButton");
  Descendent = DirectUI::Element::FindDescendent(*((_QWORD *)this + 19), v2);
  v4 = Descendent;
  if ( !Descendent || !(unsigned __int8)DirectUI::Element::GetEnabled(Descendent) )
  {
    v5 = *((_QWORD *)this + 19);
    v6 = StrToID((__int64)L"eltCancelButton");
    return (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v5, v6);
  }
  return (struct DirectUI::Element *)v4;
}
