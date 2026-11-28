/*
 * XREFs of ?GetRuntimeClassName@DefenderProvider@WindowsDefender@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801F3970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::WindowsDefender::DefenderProvider::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return SystemSettings::WindowsDefender::DefenderProvider::GetRuntimeClassName(
           (SystemSettings::WindowsDefender::DefenderProvider *)(a1 - 16),
           a2);
}
