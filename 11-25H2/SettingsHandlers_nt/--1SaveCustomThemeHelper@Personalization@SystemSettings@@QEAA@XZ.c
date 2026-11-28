/*
 * XREFs of ??1SaveCustomThemeHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x180207D3C
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@EEAAXXZ @ 0x180208820 (-_Destroy@-$_Ref_count_obj2@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180091058 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::Personalization::SaveCustomThemeHelper::~SaveCustomThemeHelper(
        SystemSettings::Personalization::SaveCustomThemeHelper *this)
{
  std::_Ref_count_base *v2; // rcx

  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)this + 4);
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 1);
  if ( v2 )
    std::_Ref_count_base::_Decwref(v2);
}
