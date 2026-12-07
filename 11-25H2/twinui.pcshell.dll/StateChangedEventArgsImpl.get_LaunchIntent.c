/*
 * XREFs of ?get_LaunchIntent@StateChangedEventArgsImpl@@UEAAJPEAW4AppUsageLaunchIntent@AppLimits@FamilySafety@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall StateChangedEventArgsImpl::get_LaunchIntent(
        StateChangedEventArgsImpl *this,
        enum Windows::Internal::FamilySafety::AppLimits::AppUsageLaunchIntent *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 17);
  return 0LL;
}
