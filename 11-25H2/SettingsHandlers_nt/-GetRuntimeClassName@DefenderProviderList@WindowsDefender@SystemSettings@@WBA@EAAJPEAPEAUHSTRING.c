/*
 * XREFs of ?GetRuntimeClassName@DefenderProviderList@WindowsDefender@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18024ACB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::WindowsDefender::DefenderProviderList::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return SystemSettings::WindowsDefender::DefenderProviderList::GetRuntimeClassName(
           (SystemSettings::WindowsDefender::DefenderProviderList *)(a1 - 16),
           a2);
}
