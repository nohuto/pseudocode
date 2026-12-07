/*
 * XREFs of ?AddRef@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@DefenderProviderList@WindowsDefender@SystemSettings@@UEAAKXZ
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::AddRef(
        __int64 a1,
        volatile int *a2)
{
  return SystemSettings::WindowsDefender::DefenderProviderList::AddRef(
           (SystemSettings::WindowsDefender::DefenderProviderList *)(a1 - 8),
           a2);
}
