/*
 * XREFs of ?InitializeLogging@CPITRSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18015F904
 * Callers:
 *     ?OnSingletonInit@CPITRSingleton@DataModel@SystemSettings@@UEAAJXZ @ 0x18015F9F0 (-OnSingletonInit@CPITRSingleton@DataModel@SystemSettings@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18016131C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2.c)
 */

signed int __fastcall SystemSettings::DataModel::CPITRSingleton::InitializeLogging(
        SystemSettings::DataModel::CPITRSingleton *this)
{
  signed int result; // eax
  WCHAR Dst[264]; // [rsp+40h] [rbp-228h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  memset_0(Dst, 0, 0x208uLL);
  if ( ExpandEnvironmentStringsW(L"%windir%\\Logs\\PITR", Dst, 0x104u) )
  {
    CreateDirectoryW(Dst, 0LL);
    return (unsigned int)WdsInitialize(L"PITR", 1LL, Dst, Dst, 50393088, 0, 0LL) == 0 ? 0x3FB : 0;
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
