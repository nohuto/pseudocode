/*
 * XREFs of ?_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ @ 0x1802E6700
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1802E6C74 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall AccountsSettingsController::_AddAppAccountProviderElements(AccountsSettingsController *this)
{
  __int64 v1; // rsi
  unsigned int *v2; // rbp
  struct CSettingsWidget ***v3; // r15
  struct CSettingsWidget *v5; // rcx
  DirectUI::Element *v6; // rdi
  DirectUI::Element *v7; // r14
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v10; // r14
  int v11; // eax
  bool v12; // zf
  DirectUI::Element *v13; // rax
  DirectUI::Element *v14; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0LL;
  v2 = (unsigned int *)((char *)this + 168);
  v3 = (struct CSettingsWidget ***)((char *)this + 160);
  if ( *((_DWORD *)this + 42) )
  {
    while ( 1 )
    {
      v5 = (*v3)[v1];
      if ( !v5 )
        goto LABEL_14;
      v14 = 0LL;
      if ( (**(int (__fastcall ***)(struct CSettingsWidget *, _QWORD, _QWORD, DirectUI::Element **))v5)(
             v5,
             *((_QWORD *)this + 7),
             0LL,
             &v14) < 0 )
        goto LABEL_14;
      v6 = v14;
      v7 = (DirectUI::Element *)*((_QWORD *)this + 14);
      if ( v14 )
        break;
LABEL_13:
      DirectUI::Element::Destroy(v6, 0);
LABEL_14:
      v1 = (unsigned int)(v1 + 1);
      if ( (unsigned int)v1 >= *v2 )
        goto LABEL_15;
    }
    v8 = StrToID(L"eApplicationAccountsSection");
    Descendent = DirectUI::Element::FindDescendent(v7, v8);
    v10 = Descendent;
    if ( Descendent )
    {
      if ( (int)DirectUI::Element::SetVisible(Descendent, 1) < 0 )
      {
LABEL_12:
        v6 = v14;
        goto LABEL_13;
      }
      v11 = DirectUI::Element::Add(v10, v6);
    }
    else
    {
      v11 = -2147467259;
    }
    if ( v11 >= 0 )
    {
      v12 = *((_QWORD *)this + 11) == 0LL;
      v13 = v14;
      *((_QWORD *)this + 10) = v14;
      if ( v12 )
        *((_QWORD *)this + 11) = v13;
      goto LABEL_14;
    }
    goto LABEL_12;
  }
LABEL_15:
  CSettingsWidgetFactory::s_FreeWidgets(v3, v2);
}
