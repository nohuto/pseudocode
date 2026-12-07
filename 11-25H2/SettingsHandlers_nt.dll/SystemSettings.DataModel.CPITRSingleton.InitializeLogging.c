/*
 * XREFs of ?InitializeLogging@CPITRSingleton@DataModel@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?OnSingletonInit@CPITRSingleton@DataModel@SystemSettings@@UEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     __security_check_cookie
 *     memset_0
 */

signed int __fastcall SystemSettings::DataModel::CPITRSingleton::InitializeLogging(
        SystemSettings::DataModel::CPITRSingleton *this)
{
  signed int result; // eax
  __int64 v2; // [rsp+20h] [rbp-248h]
  __int64 v3; // [rsp+28h] [rbp-240h]
  WCHAR Dst[264]; // [rsp+40h] [rbp-228h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  memset_0(Dst, 0, 0x208uLL);
  if ( ExpandEnvironmentStringsW(L"%windir%\\Logs\\PITR", Dst, 0x104u) )
  {
    CreateDirectoryW(Dst, 0LL);
    LODWORD(v3) = 0;
    LODWORD(v2) = 50393088;
    return (unsigned int)WdsInitialize((__int64)L"PITR", 1LL, (__int64)Dst, (__int64)Dst, v2, v3, 0LL) == 0 ? 0x3FB : 0;
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
    {
      return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}
