/*
 * XREFs of ??1cancellation_token_registration@Concurrency@@QEAA@XZ @ 0x180152384
 * Callers:
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$3 @ 0x180355FB5 (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_ea_180355FB5.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$4 @ 0x18035C574 (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::HttpRequest::HttpRequest_::_1_::dtor$14 @ 0x180379345 (_Microsoft--Diagnostics--HttpRequest--HttpRequest_--_1_--dtor$14.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Concurrency::cancellation_token_registration::~cancellation_token_registration(
        Concurrency::details::_RefCounter **this)
{
  Concurrency::cancellation_token_registration::_Clear(this);
}
