/*
 * XREFs of ?GetRuntimeClassName@CTrayClockFlyoutExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18020E480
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
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.TrayClockFlyoutExperienceManager", 0x42u, a2);
}
