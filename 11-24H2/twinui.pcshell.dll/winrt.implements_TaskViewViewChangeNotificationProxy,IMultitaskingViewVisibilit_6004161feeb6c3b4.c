/*
 * XREFs of ?GetRuntimeClassName@?$implements@VTaskViewViewChangeNotificationProxy@@UIMultitaskingViewVisibilityNotification@@@winrt@@EEBA?AUhstring@2@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$runtime_class_name@UIMultitaskingViewVisibilityNotification@@X@impl@winrt@@SA?AUhstring@3@XZ
 */

struct winrt::impl::shared_hstring_header **__fastcall winrt::implements<TaskViewViewChangeNotificationProxy,IMultitaskingViewVisibilityNotification>::GetRuntimeClassName(
        __int64 a1,
        struct winrt::impl::shared_hstring_header **a2)
{
  winrt::impl::runtime_class_name<IMultitaskingViewVisibilityNotification,void>::get(a2);
  return a2;
}
