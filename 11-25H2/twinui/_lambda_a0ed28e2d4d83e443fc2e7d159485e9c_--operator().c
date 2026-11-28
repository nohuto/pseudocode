/*
 * XREFs of _lambda_a0ed28e2d4d83e443fc2e7d159485e9c_::operator() @ 0x18027C59C
 * Callers:
 *     wistd::__function::__func__lambda_a0ed28e2d4d83e443fc2e7d159485e9c__void___cdecl(void)_::operator() @ 0x18027C700 (wistd--__function--__func__lambda_a0ed28e2d4d83e443fc2e7d159485e9c__void___cdecl(void)_--operato.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800174F4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback@@@de.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18010F470 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18027C9BC (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAX_KPEA_KPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x18027CBC0 (-wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAX_KPEA_KPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z.c)
 *     SHGetUserSid @ 0x180374EA0 (SHGetUserSid.c)
 */

// Hidden C++ exception states: #wind=2
void lambda_a0ed28e2d4d83e443fc2e7d159485e9c_::operator()()
{
  wil *v0; // rcx
  void *v1; // r9
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 *v5; // [rsp+28h] [rbp-41h]
  struct _WNF_STATE_NAME v6; // [rsp+30h] [rbp-39h] BYREF
  PSID Sid; // [rsp+38h] [rbp-31h] BYREF
  LPCWSTR StringSid; // [rsp+40h] [rbp-29h] BYREF
  __int64 v9; // [rsp+48h] [rbp-21h]
  __int64 v10; // [rsp+50h] [rbp-19h]
  bool pSid[80]; // [rsp+60h] [rbp-9h] BYREF

  memset_0(pSid, 0, 0x44uLL);
  LOBYTE(v6.Data[0]) = 0;
  if ( (int)wil::wnf_query_nothrow(
              v0,
              &v6,
              pSid,
              v1,
              (unsigned __int64)&Sid,
              v5,
              *(struct wil::WNF_CHANGE_STAMP_STRUCT **)&v6) >= 0
    && LOBYTE(v6.Data[0])
    && IsValidSid(pSid) )
  {
    StringSid = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
    v9 = -1LL;
    v10 = -1LL;
    if ( (int)SHGetUserSid(v2, &StringSid) >= 0 && StringSid && *StringSid )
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
            (__int64)&`wil::Feature<__WilFeatureTraits_Feature_OobeExperienceManageQueueWnfCallback>::GetImpl'::`2'::impl,
            1u,
            v3,
            v4);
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
