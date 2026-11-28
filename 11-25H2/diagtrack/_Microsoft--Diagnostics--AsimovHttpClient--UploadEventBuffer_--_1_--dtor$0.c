/*
 * XREFs of _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$0 @ 0x18036650C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Concurrency::cancellation_token::~cancellation_token(*(Concurrency::cancellation_token **)(a2 + 304));
}
