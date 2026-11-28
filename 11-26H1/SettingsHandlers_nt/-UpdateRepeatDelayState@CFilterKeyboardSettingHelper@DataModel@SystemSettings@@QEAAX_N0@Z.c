/*
 * XREFs of ?UpdateRepeatDelayState@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAX_N0@Z @ 0x1800755AC
 * Callers:
 *     ?GetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x180074B80 (-GetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?SetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180075330 (-SetValue@CSlowKeyBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 */

void __fastcall SystemSettings::DataModel::CFilterKeyboardSettingHelper::UpdateRepeatDelayState(
        SystemSettings::DataModel::CFilterKeyboardSettingHelper *this,
        char a2,
        __int64 a3)
{
  unsigned int *v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v3 = (unsigned int *)this;
  if ( byte_1803A3D1A != a2 || (_BYTE)a3 )
  {
    byte_1803A3D1A = a2;
    v3 = (unsigned int *)&v4;
    v4 = 2;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      (__int64)qword_1803A3C30,
      &v3,
      a3);
  }
}
