/*
 * XREFs of ?get_IsEnabled@CWindowTrackingTime@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsActivateOnHoverEnabled@DataModel@SystemSettings@@YA_NXZ
 */

__int64 __fastcall SystemSettings::DataModel::CWindowTrackingTime::get_IsEnabled(
        SystemSettings::DataModel::CWindowTrackingTime *this,
        unsigned __int8 *a2)
{
  *a2 = SystemSettings::DataModel::IsActivateOnHoverEnabled(this);
  return 0LL;
}
