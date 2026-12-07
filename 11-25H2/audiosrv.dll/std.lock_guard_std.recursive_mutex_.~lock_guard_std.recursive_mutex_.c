/*
 * XREFs of ??1?$lock_guard@Vrecursive_mutex@std@@@std@@QEAA@XZ
 * Callers:
 *     _CBtAudioResourceManagerBase::IncrementBidirectionalSaDeviceCount_::_1_::dtor$0
 *     _CCaptureNotifier::AcquireReference_::_1_::dtor$2
 *     _CPdcActivationClient::AcquirePdcTimerActivation_::_1_::dtor$1
 *     _CPlaybackNotifier::AcquireReference_::_1_::dtor$2
 *     _CPowerReferenceManager::AcquirePowerReferenceForStream_::_1_::dtor$10
 *     _CWorkFifo::ScheduleWorkItem_::_1_::dtor$1
 * Callees:
 *     <none>
 */

int __fastcall std::lock_guard<std::recursive_mutex>::~lock_guard<std::recursive_mutex>(_Mtx_t *a1)
{
  return _Mtx_unlock(*a1);
}
