/*
 * XREFs of _Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::AddSession_::_1_::dtor$7
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VAppAudioNotifications@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::AddSession_::_1_::dtor_7(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<AppAudioNotifications>::~ComPtr<AppAudioNotifications>(
           (__int64 *)(a2 + 48),
           (volatile int *)a2);
}
