/*
 * XREFs of _Microsoft::WRL::Details::Make_LightDismissWatcher::Notification_winrt::weak_ref_LightDismissWatcher__const_&__::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VNotification@LightDismissWatcher@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Microsoft::WRL::Details::Make_LightDismissWatcher::Notification_winrt::weak_ref_LightDismissWatcher__const____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<LightDismissWatcher::Notification>::~ComPtr<LightDismissWatcher::Notification>(
             *(__int64 **)(a2 + 96),
             (volatile int *)a2);
  }
  return result;
}
