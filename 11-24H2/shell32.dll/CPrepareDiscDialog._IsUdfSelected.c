/*
 * XREFs of ?_IsUdfSelected@CPrepareDiscDialog@@AEAAHXZ
 * Callers:
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z
 *     ?OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CPrepareDiscDialog::_IsUdfSelected(CPrepareDiscDialog *this)
{
  __int64 v1; // rbx
  unsigned __int16 v2; // ax
  __int64 Descendent; // rax

  v1 = *((_QWORD *)this + 3);
  v2 = StrToID((__int64)L"udf");
  Descendent = DirectUI::Element::FindDescendent(v1, v2);
  return (unsigned __int8)DirectUI::Element::GetSelected(Descendent);
}
