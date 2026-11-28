/*
 * XREFs of ?GetRuntimeClassName@DefenderProviderList@WindowsDefender@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18024ACD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::WindowsDefender::DefenderProviderList::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return SystemSettings::WindowsDefender::DefenderProviderList::GetRuntimeClassName(
           (SystemSettings::WindowsDefender::DefenderProviderList *)(a1 - 32),
           a2);
}
