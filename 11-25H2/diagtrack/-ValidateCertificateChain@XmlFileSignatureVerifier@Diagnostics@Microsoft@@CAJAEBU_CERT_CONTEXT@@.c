/*
 * XREFs of ?ValidateCertificateChain@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBU_CERT_CONTEXT@@PEAXU_FILETIME@@@Z @ 0x1800632DC
 * Callers:
 *     ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@U_FILETIME@@@Z @ 0x180062608 (-VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV-$vector@W4byte@gsl@@V-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180177474 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEBU_CERT_CHAIN_CONTEXT@@P6AXPEBU1@@Z$1?CertFreeCertificateChain@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEBU1@PEBU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801919B8 (--1-$unique_storage@U-$resource_policy@PEBU_CERT_CHAIN_CONTEXT@@P6AXPEBU1@@Z$1-CertFreeCertifica.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::ValidateCertificateChain(
        PCCERT_CONTEXT pCertContext,
        HCERTSTORE hAdditionalStore,
        struct _FILETIME a3)
{
  const char *v3; // r9
  __int64 v4; // rdx
  unsigned int LastError; // ebx
  __int64 v7; // rdx
  const char *v8; // r9
  _CERT_CHAIN_POLICY_PARA pPolicyPara; // [rsp+48h] [rbp+7h] BYREF
  _CERT_CHAIN_POLICY_STATUS pPolicyStatus; // [rsp+58h] [rbp+17h] BYREF
  struct _CERT_CHAIN_PARA v11; // [rsp+70h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  _FILETIME pTime; // [rsp+B8h] [rbp+77h] BYREF
  PCCERT_CHAIN_CONTEXT pChainContext; // [rsp+C0h] [rbp+7Fh] BYREF

  pTime = a3;
  v11.cbSize = 32;
  memset(&v11.cbSize + 1, 0, 28);
  pChainContext = 0LL;
  pPolicyStatus.pvExtraPolicyStatus = 0LL;
  if ( !CertGetCertificateChain(0LL, pCertContext, &pTime, hAdditionalStore, &v11, 0x2000u, 0LL, &pChainContext) )
  {
    v4 = 60LL;
    goto LABEL_3;
  }
  pPolicyPara = 0LL;
  pPolicyPara.cbSize = 16;
  memset(&pPolicyStatus, 0, sizeof(pPolicyStatus));
  pPolicyStatus.cbSize = 24;
  if ( !CertVerifyCertificateChainPolicy((LPCSTR)1, pChainContext, &pPolicyPara, &pPolicyStatus) )
  {
    v4 = 69LL;
LABEL_3:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v4,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                  v3);
    if ( pChainContext )
      CertFreeCertificateChain(pChainContext);
    return LastError;
  }
  if ( pPolicyStatus.dwError )
  {
    v7 = 70LL;
LABEL_14:
    LastError = -2147023106;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)0x800706FELL);
    goto LABEL_15;
  }
  if ( !CertVerifyCertificateChainPolicy((LPCSTR)7, pChainContext, &pPolicyPara, &pPolicyStatus) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x48,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
                  v8);
LABEL_15:
    wil::details::unique_storage<wil::details::resource_policy<_CERT_CHAIN_CONTEXT const *,void (*)(_CERT_CHAIN_CONTEXT const *),&void CertFreeCertificateChain(_CERT_CHAIN_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CHAIN_CONTEXT const *,_CERT_CHAIN_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CHAIN_CONTEXT const *,void (*)(_CERT_CHAIN_CONTEXT const *),&void CertFreeCertificateChain(_CERT_CHAIN_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CHAIN_CONTEXT const *,_CERT_CHAIN_CONTEXT const *,0,std::nullptr_t>>(&pChainContext);
    return LastError;
  }
  if ( pPolicyStatus.dwError )
  {
    v7 = 73LL;
    goto LABEL_14;
  }
  if ( pChainContext )
    CertFreeCertificateChain(pChainContext);
  return 0LL;
}
