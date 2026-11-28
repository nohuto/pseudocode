/*
 * XREFs of ?OnSendingRequest@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C1020
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800B4520 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1801093E0 (-IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEBU_CERT_CONTEXT@@P6AHPEBU1@@Z$1?CertFreeCertificateContext@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEBU1@PEBU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801921B0 (--1-$unique_storage@U-$resource_policy@PEBU_CERT_CONTEXT@@P6AHPEBU1@@Z$1-CertFreeCertificateCont.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1801F9930 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TelibTrustAnchors@@@details@wil@@QEAA_NXZ @ 0x18023FCC0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TelibTrustAnchors@@@det.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HttpRequest::OnSendingRequest(Microsoft::Diagnostics::HttpRequest *this)
{
  const char *v2; // r9
  unsigned __int8 (__fastcall *v3)(struct _CERT_CONTEXT *); // rax
  unsigned int v4; // eax
  unsigned int v5; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DWORD v8; // [rsp+30h] [rbp+8h] BYREF
  struct _CERT_CONTEXT *v9; // [rsp+38h] [rbp+10h] BYREF

  if ( !*((_BYTE *)this + 280) )
  {
    *((_BYTE *)this + 280) = 1;
    if ( *((_BYTE *)this + 48) )
    {
      v8 = 8;
      v9 = 0LL;
      if ( !WinHttpQueryOption(*((HINTERNET *)this + 17), 0x4Eu, &v9, &v8) )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1E9,
          (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
          v2);
      if ( !Microsoft::Diagnostics::CertPinCache::IsCertAllowed(
              *((Microsoft::Diagnostics::CertPinCache **)this + 33),
              v9) )
      {
        if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TelibTrustAnchors>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_TelibTrustAnchors>::GetImpl'::`2'::impl)
          || (v3 = (unsigned __int8 (__fastcall *)(struct _CERT_CONTEXT *))*((_QWORD *)this + 38)) == 0LL )
        {
          v4 = wil::verify_hresult<long>(2277843456LL);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1F8,
            (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
            (const char *)v4,
            v6);
        }
        if ( !v3(v9) )
        {
          v5 = wil::verify_hresult<long>(2277843457LL);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1F2,
            (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
            (const char *)v5,
            v6);
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>((const CERT_CONTEXT **)&v9);
    }
  }
}
