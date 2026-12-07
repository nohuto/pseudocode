/*
 * XREFs of ??Yvector_iterator_nothrow@?$vector_range_nothrow@U?$IVectorView@PEAVLockScreenSettingsTileData@lockframework@@@Collections@Foundation@Windows@@@wil@@QEAAAEAV012@H@Z
 * Callers:
 *     ?PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z
 * Callees:
 *     ?get_at_current@?$vector_range_nothrow@U?$IVectorView@PEAVLockScreenSettingsTileData@lockframework@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z
 */

__int64 __fastcall wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<lockframework::LockScreenSettingsTileData *>>::vector_iterator_nothrow::operator+=(
        __int64 a1)
{
  wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<lockframework::LockScreenSettingsTileData *>>::get_at_current(
    *(__int64 **)a1,
    ++*(_DWORD *)(a1 + 8));
  return a1;
}
