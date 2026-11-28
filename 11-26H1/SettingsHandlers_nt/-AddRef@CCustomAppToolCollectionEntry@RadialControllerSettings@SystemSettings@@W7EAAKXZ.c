/*
 * XREFs of ?AddRef@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@W7EAAKXZ @ 0x180020930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::AddRef(
        __int64 a1,
        volatile int *a2)
{
  return SystemSettings::WindowsDefender::DefenderProviderList::AddRef(
           (SystemSettings::WindowsDefender::DefenderProviderList *)(a1 - 8),
           a2);
}
