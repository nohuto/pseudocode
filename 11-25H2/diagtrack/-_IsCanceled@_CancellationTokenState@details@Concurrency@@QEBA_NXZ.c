/*
 * XREFs of ?_IsCanceled@_CancellationTokenState@details@Concurrency@@QEBA_NXZ @ 0x18002A604
 * Callers:
 *     ?IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18002A04C (-IsShuttingDown@AsimovUploadQueue@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?is_canceled@cancellation_token@Concurrency@@QEBA_NXZ @ 0x18002A510 (-is_canceled@cancellation_token@Concurrency@@QEBA_NXZ.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18002A53C (-_RegisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegis.c)
 * Callees:
 *     ?load@?$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z @ 0x1801D6BB8 (-load@-$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z.c)
 */

bool __fastcall Concurrency::details::_CancellationTokenState::_IsCanceled(
        Concurrency::details::_CancellationTokenState *this)
{
  return (unsigned int)std::_Atomic_storage<long,4>::load((char *)this + 16) != 0;
}
