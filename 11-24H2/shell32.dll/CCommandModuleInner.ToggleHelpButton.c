/*
 * XREFs of ?ToggleHelpButton@CCommandModuleInner@@AEAAX_N@Z
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z
 * Callees:
 *     ?SetElementLayoutPosAndVisibility@@YAXQEAVElement@DirectUI@@I_N@Z
 */

void __fastcall CCommandModuleInner::ToggleHelpButton(CCommandModuleInner *this, char a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax

  v4 = StrToID((__int64)L"HelpButton");
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v4);
  if ( Descendent )
  {
    SetElementLayoutPosAndVisibility(Descendent, a2 != 0 ? -3 : 2, a2 ^ 1);
  }
}
