/*
 * XREFs of _Microsoft::WRL::Details::Make_AppAudioNotifications_std::weak_ptr_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VAppAudioNotifications@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Microsoft::WRL::Details::Make_AppAudioNotifications_std::weak_ptr_Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const___std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<AppAudioNotifications>::~ComPtr<AppAudioNotifications>(
             *(__int64 **)(a2 + 208),
             (volatile int *)a2);
  }
  return result;
}
