/*
 * XREFs of ?get_IsApplicable@DefenderProviderList@WindowsDefender@SystemSettings@@UEAAJPEAE@Z @ 0x1801F2E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::WindowsDefender::DefenderProviderList::get_IsApplicable(
        SystemSettings::WindowsDefender::DefenderProviderList *this,
        unsigned __int8 *a2)
{
  *a2 = *((_BYTE *)this + 232);
  return 0LL;
}
