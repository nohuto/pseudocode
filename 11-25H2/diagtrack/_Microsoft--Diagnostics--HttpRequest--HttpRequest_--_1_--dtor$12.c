/*
 * XREFs of _Microsoft::Diagnostics::HttpRequest::HttpRequest_::_1_::dtor$12 @ 0x180377C05
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::HttpRequest_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::~task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>(*(_QWORD *)(a2 + 176) + 264LL);
}
