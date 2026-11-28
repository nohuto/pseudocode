/*
 * XREFs of ?_AddAccountsButton@SettingsController@@AEAAXXZ @ 0x1802E39A8
 * Callers:
 *     ?_AddAppCommandElements@SettingsController@@AEAAXXZ @ 0x1802E3AA8 (-_AddAppCommandElements@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?CreateSettingsButtonElement@CSettingsWidgetFactory@@SAJIPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1802EB0B0 (-CreateSettingsButtonElement@CSettingsWidgetFactory@@SAJIPEBGPEAPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall SettingsController::_AddAccountsButton(SettingsController *this, const unsigned __int16 *a2)
{
  DirectUI::Element **v3; // rdi
  struct DirectUI::Element *v4; // rsi
  DirectUI::Element *v5; // rbp
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rbp
  int v9; // eax
  bool v10; // zf
  DirectUI::Element *v11; // rax

  if ( *((_BYTE *)this + 252) )
  {
    v3 = (DirectUI::Element **)((char *)this + 88);
    if ( CSettingsWidgetFactory::CreateSettingsButtonElement(
           (unsigned int)this,
           a2,
           (struct DirectUI::Element **)this + 11) >= 0 )
    {
      v4 = *v3;
      v5 = (DirectUI::Element *)*((_QWORD *)this + 24);
      if ( *v3 )
      {
        v6 = StrToID(L"eApplicationButtonsSection");
        Descendent = DirectUI::Element::FindDescendent(v5, v6);
        v8 = Descendent;
        if ( Descendent )
        {
          if ( (int)DirectUI::Element::SetVisible(Descendent, 1) < 0 )
            return;
          v9 = DirectUI::Element::Add(v8, v4);
        }
        else
        {
          v9 = -2147467259;
        }
        if ( v9 >= 0 )
        {
          DirectUI::Element::AddListener(
            *v3,
            (struct DirectUI::IElementListener *)(((unsigned __int64)this + 48) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
          v10 = *((_QWORD *)this + 16) == 0LL;
          v11 = *v3;
          *((_QWORD *)this + 15) = *v3;
          if ( v10 )
            *((_QWORD *)this + 16) = v11;
        }
      }
    }
  }
}
