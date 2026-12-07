/*
 * XREFs of ?GetTileManager@LockScreenSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILockScreenSettingsTileManager@lockframework@@@Z
 * Callers:
 *     ?RefreshSlotsWithUTM@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z
 *     ?SetLockScreenStatusItemAtSlot@LockScreenStatusAppList@Personalization@SystemSettings@@QEAAJHU_GUID@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@QEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenSingleton::GetTileManager(
        SystemSettings::Personalization::LockScreenSingleton *this,
        struct lockframework::ILockScreenSettingsTileManager **a2)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_50179255>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_50179255>::GetImpl'::`2'::impl) )
  {
    return 2147500033LL;
  }
  *a2 = 0LL;
  if ( qword_1803A8698 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1803A8698 + 8LL))(qword_1803A8698);
    *a2 = (struct lockframework::ILockScreenSettingsTileManager *)qword_1803A8698;
  }
  return 0LL;
}
