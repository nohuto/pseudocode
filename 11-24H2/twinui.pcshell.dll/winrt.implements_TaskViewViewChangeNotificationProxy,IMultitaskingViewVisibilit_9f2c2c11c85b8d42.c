/*
 * XREFs of ?find_interface@?$implements@VTaskViewViewChangeNotificationProxy@@UIMultitaskingViewVisibilityNotification@@@winrt@@UEBAPEAXAEBUguid@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements<TaskViewViewChangeNotificationProxy,IMultitaskingViewVisibilityNotification>::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  v2 = a1 - 8;
  v3 = *a2 - winrt::impl::guid_v<IMultitaskingViewVisibilityNotification>;
  if ( *a2 == winrt::impl::guid_v<IMultitaskingViewVisibilityNotification> )
  {
    v3 = a2[1] + 0x6A644706F4A26D7FLL;
  }
  return v2 & -(__int64)(v3 == 0);
}
