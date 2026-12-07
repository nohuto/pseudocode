/*
 * XREFs of ?IsNCBEnabledForApplication@@YAJPEBG0PEAH@Z
 * Callers:
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z
 *     ?IsNCBEnabled@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAH@Z
 * Callees:
 *     ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z
 */

__int64 __fastcall IsNCBEnabledForApplication(const unsigned __int16 *a1, const unsigned __int16 *a2, int *a3)
{
  *a3 = 0;
  if ( (int)IsNCBEnabledForType(a1, (__int64)a2, 2u, a3) < 0 || !*a3 )
  {
    IsNCBEnabledForType(a1, (__int64)a2, 1u, a3);
  }
  return 0LL;
}
