/*
 * XREFs of ??1cancellation_token_registration@Concurrency@@QEAA@XZ @ 0x18011F5DC
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$4 @ 0x180371015 (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$3 @ 0x180371B64 (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_ea_180371B64.c)
 *     _Microsoft::Diagnostics::HttpRequest::HttpRequest_::_1_::dtor$13 @ 0x180389D3A (_Microsoft--Diagnostics--HttpRequest--HttpRequest_--_1_--dtor$13.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Concurrency::cancellation_token_registration::~cancellation_token_registration(
        Concurrency::cancellation_token_registration *this)
{
  Concurrency::cancellation_token_registration::_Clear(this);
}
