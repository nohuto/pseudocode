/*
 * XREFs of ?GetDebounceDurationInMilliseconds@NavigationLevelHelper@LegacyUwpWindowWrapper@@AEBAKXZ
 * Callers:
 *     ?HandleDebounceTimeout@NavigationLevelHelper@LegacyUwpWindowWrapper@@AEAAXPEAU_TP_TIMER@@@Z
 *     ?SetDesiredNavigationLevel@NavigationLevelHelper@LegacyUwpWindowWrapper@@QEAAXW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall LegacyUwpWindowWrapper::NavigationLevelHelper::GetDebounceDurationInMilliseconds(
        LegacyUwpWindowWrapper::NavigationLevelHelper *this)
{
  if ( *((_DWORD *)this + 1) == 1 )
  {
    return *((_BYTE *)this - 24) != 0 ? 10000 : 2000;
  }
  if ( *((_DWORD *)this + 1) == 2 )
  {
    return 300LL;
  }
  return 0LL;
}
