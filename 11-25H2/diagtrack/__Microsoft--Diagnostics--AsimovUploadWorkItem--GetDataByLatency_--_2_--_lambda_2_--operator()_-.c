/*
 * XREFs of __Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_2_::operator()_::_1_::dtor$0 @ 0x18036187C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall _Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_2_::operator()_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>((_Mtx_t *)(a2 + 232));
}
