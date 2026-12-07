/*
 * XREFs of ?GetRuntimeClassName@CDevicePickerExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@CDevicePickerExperienceManager@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDevicePickerExperienceManager::GetRuntimeClassName(
        CDevicePickerExperienceManager *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.DevicePickerExperienceManager", 0x3Fu, a2);
}
