/*
 * XREFs of _Microsoft::WRL::Details::Make_AppAudioNotifications_std::weak_ptr_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor____::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VAppAudioNotifications@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Microsoft::WRL::Details::Make_AppAudioNotifications_std::weak_ptr_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<AppAudioNotifications>::~ComPtr<AppAudioNotifications>(
             *(__int64 **)(a2 + 160),
             (volatile int *)a2);
  }
  return result;
}
