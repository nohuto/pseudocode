/*
 * XREFs of ?GetRuntimeClassName@DefenderProviderList@WindowsDefender@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRuntimeClassName@DefenderProviderList@WindowsDefender@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 */

HRESULT __fastcall SystemSettings::WindowsDefender::DefenderProviderList::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return SystemSettings::WindowsDefender::DefenderProviderList::GetRuntimeClassName(
           (SystemSettings::WindowsDefender::DefenderProviderList *)(a1 - 32),
           a2);
}
