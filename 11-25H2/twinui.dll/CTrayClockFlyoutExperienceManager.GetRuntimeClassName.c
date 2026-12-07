/*
 * XREFs of ?GetRuntimeClassName@CTrayClockFlyoutExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTrayClockFlyoutExperienceManager::GetRuntimeClassName(
        CTrayClockFlyoutExperienceManager *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.TrayClockFlyoutExperienceManager", 0x42u, a2);
}
