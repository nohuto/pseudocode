/*
 * XREFs of ??1?$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_9fec01534af9ff4a148394775f408578_@@@impl@winrt@@QEAA@XZ @ 0x1804F2A38
 * Callers:
 *     ?Release@?$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_9fec01534af9ff4a148394775f408578_@@@impl@winrt@@UEAAIXZ @ 0x1804F66A0 (-Release@-$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_9fec01534a.c)
 * Callees:
 *     ??1?$module_lock_updater@$00@impl@winrt@@QEAA@XZ @ 0x180157944 (--1-$module_lock_updater@$00@impl@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::implements_delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_9fec01534af9ff4a148394775f408578_>::~implements_delegate<winrt::Windows::System::DispatcherQueueHandler,_lambda_9fec01534af9ff4a148394775f408578_>(
        __int64 a1)
{
  winrt::impl::module_lock_updater<1>::~module_lock_updater<1>();
  _lambda_9fec01534af9ff4a148394775f408578_::~_lambda_9fec01534af9ff4a148394775f408578_((_lambda_9fec01534af9ff4a148394775f408578_ *)(a1 + 16));
}
