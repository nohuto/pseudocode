/*
 * XREFs of ?_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ
 * Callers:
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z
 * Callees:
 *     ?AddAccountCommandLink@AccountsSettingsUI@@QEAAJPEAVElement@DirectUI@@@Z
 *     ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall AccountsSettingsController::_AddAccountCommandElements(AccountsSettingsController *this)
{
  __int64 v1; // rdi
  unsigned int *v2; // rsi
  struct CSettingsWidget ***i; // r14
  struct CSettingsWidget *v5; // rcx
  bool v6; // zf
  struct DirectUI::Element *v7; // rax
  struct DirectUI::Element *v8; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  v2 = (unsigned int *)((char *)this + 200);
  for ( i = (struct CSettingsWidget ***)((char *)this + 192); (unsigned int)v1 < *v2; v1 = (unsigned int)(v1 + 1) )
  {
    v5 = (*i)[v1];
    if ( v5 )
    {
      v8 = 0LL;
      if ( (**(int (__fastcall ***)(struct CSettingsWidget *, _QWORD, _QWORD, struct DirectUI::Element **))v5)(
             v5,
             *((_QWORD *)this + 7),
             0LL,
             &v8) >= 0 )
      {
        if ( (int)AccountsSettingsUI::AddAccountCommandLink(*((AccountsSettingsUI **)this + 14), v8) < 0 )
        {
          DirectUI::Element::Destroy((__int64)v8, 0LL);
        }
        else
        {
          v6 = *((_QWORD *)this + 11) == 0LL;
          v7 = v8;
          *((_QWORD *)this + 10) = v8;
          if ( v6 )
          {
            *((_QWORD *)this + 11) = v7;
          }
        }
      }
    }
  }
  CSettingsWidgetFactory::s_FreeWidgets(i, v2);
}
