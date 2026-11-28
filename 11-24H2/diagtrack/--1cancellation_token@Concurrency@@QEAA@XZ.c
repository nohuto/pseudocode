/*
 * XREFs of ??1cancellation_token@Concurrency@@QEAA@XZ @ 0x18002A1C0
 * Callers:
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$0 @ 0x180355F7B (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_--_1_--dtor$.c)
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource_::_1_::dtor$1 @ 0x180355F8D (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenSource_ea_180355F8D.c)
 *     _Concurrency::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse___::task_std::shared_ptr_Microsoft::Diagnostics::HttpResponse____Concurrency::task_completion_event_std::shared_ptr_Microsoft::Diagnostics::HttpResponse______::_1_::dtor$3 @ 0x180356001 (_Concurrency--task_std--shared_ptr_Microsoft--Diagnostics--HttpResponse___--task_st_ea_180356001.c)
 *     _Concurrency::task_options::task_options_::_1_::dtor$2 @ 0x180356160 (_Concurrency--task_options--task_options_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer_::_1_::dtor$0 @ 0x18035C52C (_Microsoft--Diagnostics--AsimovUploadWorkItem--UploadBuffer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$0 @ 0x180367C3A (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$17 @ 0x180367CEE (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::HttpRequest::HttpRequest_::_1_::dtor$13 @ 0x18037932C (_Microsoft--Diagnostics--HttpRequest--HttpRequest_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::HttpRequest::CreateAndSendAsync_::_1_::dtor$1 @ 0x18037943B (_Microsoft--Diagnostics--HttpRequest--CreateAndSendAsync_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::HttpRequest::SendAsync_::_1_::dtor$0 @ 0x1803794BC (_Microsoft--Diagnostics--HttpRequest--SendAsync_--_1_--dtor$0.c)
 * Callees:
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18002A31C (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 */

void __fastcall Concurrency::cancellation_token::~cancellation_token(Concurrency::cancellation_token *this)
{
  Concurrency::cancellation_token::_Clear(this);
}
