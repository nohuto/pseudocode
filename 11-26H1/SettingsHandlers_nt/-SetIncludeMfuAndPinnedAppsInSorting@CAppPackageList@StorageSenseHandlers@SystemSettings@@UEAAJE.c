/*
 * XREFs of ?SetIncludeMfuAndPinnedAppsInSorting@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJE@Z @ 0x18024B750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::SetIncludeMfuAndPinnedAppsInSorting(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        char a2)
{
  *((_BYTE *)this + 61) = a2 != 0;
  return 0LL;
}
