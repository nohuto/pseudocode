/*
 * XREFs of ?ShowFlyout@CTrayBatteryFlyoutExperienceManager@@UEAAJURect@Foundation@Windows@@@Z @ 0x18020D320
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z @ 0x1802113A0 (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CTrayBatteryFlyoutExperienceManager::ShowFlyout(__int64 a1, __int128 *a2, HWND a3)
{
  CBaseTrayFlyoutExperienceManager *v3; // rcx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(CBaseTrayFlyoutExperienceManager **)(a1 + 48);
  v5 = *a2;
  return CBaseTrayFlyoutExperienceManager::ShowFlyout(v3, (const struct Windows::Foundation::Rect *)&v5, a3);
}
