/*
 * XREFs of ?GetRuntimeClassName@CSharePickerExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSharePickerExperienceManager::GetRuntimeClassName(CSharePickerExperienceManager *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.SharePickerExperienceManager", 0x3Eu, a2);
}
