/*
 * XREFs of ?Register@AccountsSettingsButton@@SAJXZ @ 0x1802E4F90
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VAccountsSettingsButton@@VTouchButton@DirectUI@@V?$StandardCreator@VAccountsSettingsButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1802E4E38 (-Register@-$ClassInfo@VAccountsSettingsButton@@VTouchButton@DirectUI@@V-$StandardCreator@VAccoun.c)
 */

__int64 __fastcall AccountsSettingsButton::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<AccountsSettingsButton,DirectUI::TouchButton,DirectUI::StandardCreator<AccountsSettingsButton>>::Register(
           a1,
           a2,
           a3);
}
