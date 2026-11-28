/*
 * XREFs of ?AddRef@LockScreenStatusAppList@Personalization@SystemSettings@@WBA@EAAKXZ @ 0x180020940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::AddRef(__int64 a1, volatile int *a2)
{
  return SystemSettings::WindowsDefender::DefenderProviderList::AddRef(
           (SystemSettings::WindowsDefender::DefenderProviderList *)(a1 - 16),
           a2);
}
