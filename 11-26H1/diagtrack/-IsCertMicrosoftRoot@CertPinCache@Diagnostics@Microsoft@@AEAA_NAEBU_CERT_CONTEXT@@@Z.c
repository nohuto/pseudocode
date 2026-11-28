/*
 * XREFs of ?IsCertMicrosoftRoot@CertPinCache@Diagnostics@Microsoft@@AEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1801AAC98
 * Callers:
 *     ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1801093E0 (-IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::CertPinCache::IsCertMicrosoftRoot(
        Microsoft::Diagnostics::CertPinCache *this,
        const struct _CERT_CONTEXT *a2)
{
  const char *v2; // r9
  const char *v3; // r9
  bool v4; // bl
  struct _CERT_CHAIN_POLICY_PARA pPolicyPara; // [rsp+48h] [rbp+7h] BYREF
  struct _CERT_CHAIN_POLICY_STATUS pPolicyStatus; // [rsp+58h] [rbp+17h] BYREF
  struct _CERT_CHAIN_PARA v8; // [rsp+70h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  PCCERT_CHAIN_CONTEXT pChainContext; // [rsp+A8h] [rbp+67h] BYREF

  memset(&v8, 0, sizeof(v8));
  v8.cbSize = 32;
  v8.RequestedUsage.dwType = 0;
  pChainContext = 0LL;
  if ( !CertGetCertificateChain(0LL, a2, 0LL, a2->hCertStore, &v8, 0, 0LL, &pChainContext) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x42,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\certpincache.cpp",
      v2);
  pPolicyPara.cbSize = 16;
  pPolicyPara.dwFlags = 0x20000;
  pPolicyPara.pvExtraPolicyPara = 0LL;
  memset(&pPolicyStatus, 0, sizeof(pPolicyStatus));
  pPolicyStatus.cbSize = 24;
  if ( !CertVerifyCertificateChainPolicy((LPCSTR)7, pChainContext, &pPolicyPara, &pPolicyStatus) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x51,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\certpincache.cpp",
      v3);
  v4 = pPolicyStatus.dwError == 0;
  if ( pChainContext )
    CertFreeCertificateChain(pChainContext);
  return v4;
}
