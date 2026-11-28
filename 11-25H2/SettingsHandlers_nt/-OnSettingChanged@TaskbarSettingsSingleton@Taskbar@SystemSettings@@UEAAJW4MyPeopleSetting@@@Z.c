/*
 * XREFs of ?OnSettingChanged@TaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAAJW4MyPeopleSetting@@@Z @ 0x180233B90
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022444 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::OnSettingChanged(__int64 a1, int a2)
{
  int v3; // [rsp+38h] [rbp+10h] BYREF
  unsigned int *v4; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 == 1 )
  {
    v3 = 2;
LABEL_5:
    v4 = (unsigned int *)&v3;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      (_RTL_CRITICAL_SECTION *)(a1 - 232),
      &v4);
    return 0LL;
  }
  if ( a2 == 2 )
  {
    v3 = 3;
    goto LABEL_5;
  }
  return 0LL;
}
