/*
 * XREFs of ?SetValue@CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180075290
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18004F970 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetInstance@KeyboardSettingsSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x180074868 (-GetInstance@KeyboardSettingsSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardUnderlineBooleanSetting::SetValue(
        SystemSettings::DataModel::CKeyboardUnderlineBooleanSetting *this,
        unsigned __int8 a2)
{
  signed int Error; // ebx
  unsigned __int64 v3; // rdi
  struct SystemSettings::DataModel::KeyboardSettingsSingletonHelper *Instance; // rax
  __int64 v5; // r8
  int v7; // [rsp+38h] [rbp+10h] BYREF
  unsigned int *v8; // [rsp+40h] [rbp+18h] BYREF

  Error = 0;
  v3 = a2;
  if ( SystemParametersInfoW(0x45u, a2, 0LL, 3u) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( !SystemParametersInfoW(0x100Bu, 0, (PVOID)v3, 3u) )
      Error = ResultFromKnownLastError();
  }
  Instance = SystemSettings::DataModel::KeyboardSettingsSingletonHelper::GetInstance();
  v7 = 0;
  v8 = (unsigned int *)&v7;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)Instance,
    &v8,
    v5);
  return (unsigned int)Error;
}
