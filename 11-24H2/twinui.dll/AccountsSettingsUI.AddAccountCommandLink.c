/*
 * XREFs of ?AddAccountCommandLink@AccountsSettingsUI@@QEAAJPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall AccountsSettingsUI::AddAccountCommandLink(AccountsSettingsUI *this, struct DirectUI::Element *a2)
{
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  unsigned __int16 v6; // ax
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 result; // rax

  v4 = StrToID((__int64)L"eLinksPane");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v4);
  if ( Descendent )
  {
    DirectUI::Element::SetLayoutPos(Descendent, 1LL);
  }
  v6 = StrToID((__int64)L"eLinksSection");
  v7 = DirectUI::Element::FindDescendent((__int64)this, v6);
  v8 = v7;
  if ( !v7 )
  {
    return 2147549183LL;
  }
  result = DirectUI::Element::SetLayoutPos(v7, 1LL);
  if ( (int)result >= 0 )
  {
    return DirectUI::Element::Add(v8, (__int64)a2);
  }
  return result;
}
