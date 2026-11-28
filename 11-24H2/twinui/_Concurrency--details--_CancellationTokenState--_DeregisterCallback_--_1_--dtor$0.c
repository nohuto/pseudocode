/*
 * XREFs of _Concurrency::details::_CancellationTokenState::_DeregisterCallback_::_1_::dtor$0 @ 0x1803BBE3C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Concurrency::details::_CancellationTokenState::_DeregisterCallback_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::lock_guard<std::mutex>::~lock_guard<std::mutex>((_Mtx_t *)(a2 + 80));
}
