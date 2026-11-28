/*
 * XREFs of ??1?$vector_range_nothrow@U?$IVectorView@PEAVLockScreenSettingsTileData@lockframework@@@Collections@Foundation@Windows@@@wil@@QEAA@XZ @ 0x18018D834
 * Callers:
 *     _SystemSettings::Personalization::LockScreenStatusAppList::PopulateAllLockScreenStatusTiles_::_1_::dtor$1 @ 0x1802D9BFC (_SystemSettings--Personalization--LockScreenStatusAppList--PopulateAllLockScreenStatusTiles_--_1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<lockframework::LockScreenSettingsTileData *>>::~vector_range_nothrow<Windows::Foundation::Collections::IVectorView<lockframework::LockScreenSettingsTileData *>>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 32));
}
