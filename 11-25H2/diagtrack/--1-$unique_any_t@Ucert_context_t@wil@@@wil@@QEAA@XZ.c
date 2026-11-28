/*
 * XREFs of ??1?$unique_any_t@Ucert_context_t@wil@@@wil@@QEAA@XZ @ 0x1801595DC
 * Callers:
 *     _Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature_::_1_::dtor$2 @ 0x180356ABF (_Microsoft--Diagnostics--XmlFileSignatureVerifier--VerifySignature_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::HttpRequest::OnSendingRequest_::_1_::dtor$0 @ 0x180377D9C (_Microsoft--Diagnostics--HttpRequest--OnSendingRequest_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __fastcall wil::unique_any_t<wil::cert_context_t>::~unique_any_t<wil::cert_context_t>(const CERT_CONTEXT **a1)
{
  return wil::details::unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CONTEXT const *,int (*)(_CERT_CONTEXT const *),&int CertFreeCertificateContext(_CERT_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CONTEXT const *,_CERT_CONTEXT const *,0,std::nullptr_t>>(a1);
}
