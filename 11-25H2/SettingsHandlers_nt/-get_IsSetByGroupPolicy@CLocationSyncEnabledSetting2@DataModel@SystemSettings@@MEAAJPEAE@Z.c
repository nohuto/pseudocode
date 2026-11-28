/*
 * XREFs of ?get_IsSetByGroupPolicy@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180250380
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x18024E4B4 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting2::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CLocationSyncEnabledSetting2 *this,
        bool *a2)
{
  *a2 = (GetCurrentState() & 0x10) != 0;
  return 0LL;
}
