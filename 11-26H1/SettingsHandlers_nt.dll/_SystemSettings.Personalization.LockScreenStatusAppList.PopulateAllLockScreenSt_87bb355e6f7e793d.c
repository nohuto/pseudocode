/*
 * XREFs of _SystemSettings::Personalization::LockScreenStatusAppList::PopulateAllLockScreenStatusTiles_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector_range_nothrow@U?$IVectorView@PEAVLockScreenSettingsTileData@lockframework@@@Collections@Foundation@Windows@@@wil@@QEAA@XZ
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::PopulateAllLockScreenStatusTiles_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<lockframework::LockScreenSettingsTileData *>>::~vector_range_nothrow<Windows::Foundation::Collections::IVectorView<lockframework::LockScreenSettingsTileData *>>(a2 + 48);
}
