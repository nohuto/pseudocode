/*
 * XREFs of ?_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z
 * Callees:
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall AccountsSettingsController::_AddAppAccountProviderElements(AccountsSettingsController *this)
{
  __int64 v1; // rsi
  unsigned int *v2; // rbp
  struct CSettingsWidget ***v3; // r15
  struct CSettingsWidget *v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // r14
  unsigned __int16 v8; // ax
  __int64 Descendent; // rax
  __int64 v10; // rdx
  __int64 v11; // r14
  int v12; // eax
  bool v13; // zf
  __int64 v14; // rax
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0LL;
  v2 = (unsigned int *)((char *)this + 168);
  v3 = (struct CSettingsWidget ***)((char *)this + 160);
  if ( *((_DWORD *)this + 42) )
  {
    while ( 1 )
    {
      v5 = (*v3)[v1];
      if ( !v5 )
      {
        goto LABEL_14;
      }
      v15 = 0LL;
      if ( (**(int (__fastcall ***)(struct CSettingsWidget *, _QWORD, _QWORD, __int64 *))v5)(
             v5,
             *((_QWORD *)this + 7),
             0LL,
             &v15) < 0 )
      {
        goto LABEL_14;
      }
      v6 = v15;
      v7 = *((_QWORD *)this + 14);
      if ( v15 )
      {
        break;
      }
LABEL_13:
      DirectUI::Element::Destroy(v6, 0LL);
LABEL_14:
      v1 = (unsigned int)(v1 + 1);
      if ( (unsigned int)v1 >= *v2 )
      {
        goto LABEL_15;
      }
    }
    v8 = StrToID((__int64)L"eApplicationAccountsSection");
    Descendent = DirectUI::Element::FindDescendent(v7, v8);
    v11 = Descendent;
    if ( Descendent )
    {
      LOBYTE(v10) = 1;
      if ( (int)DirectUI::Element::SetVisible(Descendent, v10) < 0 )
      {
LABEL_12:
        v6 = v15;
        goto LABEL_13;
      }
      v12 = DirectUI::Element::Add(v11, v6);
    }
    else
    {
      v12 = -2147467259;
    }
    if ( v12 >= 0 )
    {
      v13 = *((_QWORD *)this + 11) == 0LL;
      v14 = v15;
      *((_QWORD *)this + 10) = v15;
      if ( v13 )
      {
        *((_QWORD *)this + 11) = v14;
      }
      goto LABEL_14;
    }
    goto LABEL_12;
  }
LABEL_15:
  CSettingsWidgetFactory::s_FreeWidgets(v3, v2);
}
