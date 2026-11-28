/*
 * XREFs of ?SetSelectedTintType@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x18005E930
 * Callers:
 *     ?GetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x18005D780 (-GetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 *     ?SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x18005E9B0 (-SetValue@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18008BEE0 (-DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?GetValue@ScreenTintTintTypeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x18008CF10 (-GetValue@ScreenTintTintTypeSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 *     ?Invoke@ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18008D140 (-Invoke@ScreenTintCustomTintSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@ScreenTintTintTypeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x18008D810 (-SetValue@ScreenTintTintTypeSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 */

void __fastcall SystemSettings::DataModel::ScreenTintSettingState::SetSelectedTintType(
        SystemSettings::DataModel::ScreenTintSettingState *this,
        int a2,
        __int64 a3)
{
  unsigned int *v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 != *((_DWORD *)this + 59) )
  {
    *((_DWORD *)this + 59) = a2;
    v3 = (unsigned int *)&v4;
    v4 = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      (__int64)this,
      &v3,
      a3);
  }
}
