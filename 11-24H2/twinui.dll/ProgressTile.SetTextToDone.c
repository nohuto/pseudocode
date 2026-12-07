/*
 * XREFs of ?SetTextToDone@ProgressTile@@QEAAJXZ
 * Callers:
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ProgressTile::SetTextToDone(ProgressTile *this)
{
  unsigned __int16 v2; // ax
  __int64 Descendent; // rax
  __int64 result; // rax
  unsigned __int16 v5; // ax
  __int64 v6; // rax

  v2 = StrToID((__int64)L"eDone");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v2);
  result = DirectUI::Element::SetLayoutPos(Descendent, 1LL);
  if ( (int)result >= 0 )
  {
    v5 = StrToID((__int64)L"eProgressBar");
    v6 = DirectUI::Element::FindDescendent((__int64)this, v5);
    return DirectUI::Element::SetLayoutPos(v6, 4294967293LL);
  }
  return result;
}
