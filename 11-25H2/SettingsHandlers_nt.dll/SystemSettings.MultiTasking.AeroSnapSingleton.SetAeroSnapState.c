/*
 * XREFs of ?SetAeroSnapState@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJ_N@Z
 * Callers:
 *     ?SetValue@MultiTaskingAeroSnap@MultiTasking@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ??$_Notify@V_lambda_06cb89d96456ba2ac0c75e349a31191e_@@@?$CSingletonHelper@W4AeroSnapNotification@MultiTasking@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_06cb89d96456ba2ac0c75e349a31191e_@@@Z
 *     ?AeroSnapSettingChanged_@MultitaskingSettingsTelemetry@@QEBAX_N@Z
 *     ?get@?$static_lazy@VMultitaskingSettingsTelemetry@@@details@wil@@QEAAPEAVMultitaskingSettingsTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall SystemSettings::MultiTasking::AeroSnapSingleton::SetAeroSnapState(
        SystemSettings::MultiTasking::AeroSnapSingleton *this,
        unsigned __int8 a2)
{
  signed int Error; // ebx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  MultitaskingSettingsTelemetry *v7; // rcx
  unsigned int *v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v9 = (unsigned int *)this;
  Error = 0;
  if ( stru_180421338.Data4[1] != a2 )
  {
    stru_180421338.Data4[1] = stru_180421338.Data4[1] == 0;
    if ( SystemParametersInfoW(0x83u, a2, 0LL, 3u) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v10 = 0;
      v9 = (unsigned int *)&v10;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::MultiTasking::AeroSnapNotification>::_Notify<_lambda_06cb89d96456ba2ac0c75e349a31191e_>(
        v4,
        &v9);
      if ( MultitaskingSettingsTelemetry::IsEnabled(v5) )
      {
        wil::details::static_lazy<MultitaskingSettingsTelemetry>::get(
          v6,
          (void (__cdecl *)())_lambda_ebffbe2b900d6a30ab88af8ed3f0b94e_::_lambda_invoker_cdecl_);
        MultitaskingSettingsTelemetry::AeroSnapSettingChanged_(v7, a2);
      }
    }
  }
  return (unsigned int)Error;
}
