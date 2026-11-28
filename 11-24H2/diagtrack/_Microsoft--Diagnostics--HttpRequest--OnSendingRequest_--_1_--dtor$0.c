/*
 * XREFs of _Microsoft::Diagnostics::HttpRequest::OnSendingRequest_::_1_::dtor$0 @ 0x1803794AA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::HttpRequest::OnSendingRequest_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::unique_any_t<wil::cert_context_t>::~unique_any_t<wil::cert_context_t>((const CERT_CONTEXT **)(a2 + 56));
}
