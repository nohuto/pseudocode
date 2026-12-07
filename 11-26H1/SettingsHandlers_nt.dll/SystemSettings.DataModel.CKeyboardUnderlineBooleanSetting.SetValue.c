/*
 * XREFs of ?SetValue@CKeyboardUnderlineBooleanSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     ?GetInstance@KeyboardSettingsSingletonHelper@DataModel@SystemSettings@@SAAEAV123@XZ
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardUnderlineBooleanSetting::SetValue(
        SystemSettings::DataModel::CKeyboardUnderlineBooleanSetting *this,
        unsigned __int8 a2)
{
  signed int Error; // ebx
  unsigned __int64 v3; // rdi
  struct SystemSettings::DataModel::KeyboardSettingsSingletonHelper *Instance; // rax
  int v6; // [rsp+38h] [rbp+10h] BYREF
  unsigned int *v7; // [rsp+40h] [rbp+18h] BYREF

  Error = 0;
  v3 = a2;
  if ( SystemParametersInfoW(0x45u, a2, 0LL, 3u) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( !SystemParametersInfoW(0x100Bu, 0, (PVOID)v3, 3u) )
    {
      Error = ResultFromKnownLastError();
    }
  }
  Instance = SystemSettings::DataModel::KeyboardSettingsSingletonHelper::GetInstance();
  v6 = 0;
  v7 = (unsigned int *)&v6;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)Instance,
    &v7);
  return (unsigned int)Error;
}
