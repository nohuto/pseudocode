/*
 * XREFs of ??1?$ComPtr@VAppAudioNotifications@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _Microsoft::WRL::Details::Make_AppAudioNotifications_std::weak_ptr_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor____::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_AppAudioNotifications_std::weak_ptr_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_AppAudioNotifications_std::weak_ptr_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::dtor$0
 *     _wil::MakeOrThrow_AppAudioNotifications_std::weak_ptr_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::dtor$0
 *     _Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::AddSession_::_1_::dtor$7
 *     _Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::RefreshWorker_::_1_::dtor$11
 *     _Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::RefreshWorker_::_1_::dtor$2
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMMNotificationClient@@UIAudioSessionNotification@@UIAudioSessionEvents@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<AppAudioNotifications>::~ComPtr<AppAudioNotifications>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMMNotificationClient,IAudioSessionNotification,IAudioSessionEvents,Microsoft::WRL::FtmBase>::Release(
             result,
             a2);
  }
  return result;
}
