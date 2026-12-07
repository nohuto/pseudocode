/*
 * XREFs of _lambda_a0ed28e2d4d83e443fc2e7d159485e9c_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_a0ed28e2d4d83e443fc2e7d159485e9c__void___cdecl(void)_::operator()
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAX_KPEA_KPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z
 *     __security_check_cookie
 *     memset_0
 *     SHGetUserSid
 */

// Hidden C++ exception states: #wind=2
void lambda_a0ed28e2d4d83e443fc2e7d159485e9c_::operator()()
{
  wil *v0; // rcx
  void *v1; // r9
  void *v2; // rcx
  DWORD v3; // r8d
  __int64 v4; // r8
  __int64 v5; // r9
  struct _WNF_STATE_NAME v6; // [rsp+30h] [rbp-39h] BYREF
  PSID Sid; // [rsp+38h] [rbp-31h] BYREF
  LPCWSTR StringSid; // [rsp+40h] [rbp-29h] BYREF
  __int64 v9; // [rsp+48h] [rbp-21h]
  __int64 v10; // [rsp+50h] [rbp-19h]
  bool pSid[80]; // [rsp+60h] [rbp-9h] BYREF

  memset_0(pSid, 0, 0x44uLL);
  LOBYTE(v6.Value) = 0;
  if ( (int)wil::wnf_query_nothrow(v0, &v6, pSid, v1, &Sid) >= 0 && LOBYTE(v6.Value) && IsValidSid(pSid) )
  {
    StringSid = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
    v9 = -1LL;
    v10 = -1LL;
    if ( (int)SHGetUserSid(v2, (LPWSTR *)&StringSid, v3) >= 0 && StringSid && *StringSid )
    {
      Sid = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        &Sid,
        0LL);
      if ( ConvertStringSidToSidW(StringSid, &Sid) || ResultFromKnownLastError() >= 0 )
      {
        if ( EqualSid(Sid, pSid) )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::ReportUsage(
            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::GetImpl'::`2'::impl,
            1u,
            v4,
            v5);
          QueueUserWorkItem(
            (LPTHREAD_START_ROUTINE)lambda_ca8e4e43a053167a22df880adef71097_::_lambda_invoker_cdecl_,
            0LL,
            0x10u);
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Sid);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
  }
}
