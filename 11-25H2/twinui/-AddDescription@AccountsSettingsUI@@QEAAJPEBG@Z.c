/*
 * XREFs of ?AddDescription@AccountsSettingsUI@@QEAAJPEBG@Z @ 0x1802E3C2C
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1802E6C74 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1803729B8 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

int __fastcall AccountsSettingsUI::AddDescription(AccountsSettingsUI *this, const unsigned __int16 *a2)
{
  int result; // eax
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rdi

  result = 0;
  if ( a2 && *a2 )
  {
    v5 = StrToID(L"eDescriptionText");
    Descendent = DirectUI::Element::FindDescendent(this, v5);
    v7 = Descendent;
    if ( Descendent )
    {
      result = DUI_SetElementTextAndAccName(Descendent, a2, 0LL);
      if ( result >= 0 )
        return DirectUI::Element::SetLayoutPos(v7, 1);
    }
    else
    {
      return -2147418113;
    }
  }
  return result;
}
