/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x18011A0B4
 * Callers:
 *     ??1?$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180119FDC (--1-$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderTy_ea_180119FDC.c)
 * Callees:
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x180069AB0 (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180121F98 (-Provider@PersonalizeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::~_TlgActivityBase<wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>(
        _DWORD *a1)
{
  const struct _tlgProvider_t *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = PersonalizeSettingsLogging::Provider();
    _tlgWriteActivityAutoStop<70368744177664,5>(v2);
  }
  *a1 = 3;
}
