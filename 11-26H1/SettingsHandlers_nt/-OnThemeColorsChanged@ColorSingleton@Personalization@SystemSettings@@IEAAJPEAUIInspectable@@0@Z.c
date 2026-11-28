/*
 * XREFs of ?OnThemeColorsChanged@ColorSingleton@Personalization@SystemSettings@@IEAAJPEAUIInspectable@@0@Z @ 0x1801A1300
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::OnThemeColorsChanged(
        SystemSettings::Personalization::ColorSingleton *this,
        struct IInspectable *a2,
        struct IInspectable *a3)
{
  __int64 v4; // r8
  unsigned int *v6[3]; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0;
  v6[0] = (unsigned int *)&v7;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)this,
    v6,
    (__int64)a3);
  v7 = 3;
  v6[0] = (unsigned int *)&v7;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)this,
    v6,
    v4);
  return 0LL;
}
