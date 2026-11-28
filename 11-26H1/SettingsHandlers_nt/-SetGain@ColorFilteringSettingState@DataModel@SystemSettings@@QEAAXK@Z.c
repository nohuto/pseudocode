/*
 * XREFs of ?SetGain@ColorFilteringSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x18005E8B8
 * Callers:
 *     ?Invoke@ColorFilteringResetAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18005D9E0 (-Invoke@ColorFilteringResetAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@ColorFilteringGainSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x18005EA40 (-SetValue@ColorFilteringGainSetting@DataModel@SystemSettings@@MEAAJK@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 */

void __fastcall SystemSettings::DataModel::ColorFilteringSettingState::SetGain(
        SystemSettings::DataModel::ColorFilteringSettingState *this,
        int a2,
        __int64 a3)
{
  unsigned int *v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 != *((_DWORD *)this + 61) )
  {
    *((_DWORD *)this + 61) = a2;
    v3 = (unsigned int *)&v4;
    v4 = 3;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      (__int64)this,
      &v3,
      a3);
  }
}
