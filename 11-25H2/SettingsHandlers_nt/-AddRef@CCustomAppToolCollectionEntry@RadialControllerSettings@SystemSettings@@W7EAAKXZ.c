/*
 * XREFs of ?AddRef@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@W7EAAKXZ @ 0x18006B740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::AddRef(__int64 a1)
{
  return SystemSettings::WindowsDefender::DefenderProviderList::AddRef((SystemSettings::WindowsDefender::DefenderProviderList *)(a1 - 8));
}
