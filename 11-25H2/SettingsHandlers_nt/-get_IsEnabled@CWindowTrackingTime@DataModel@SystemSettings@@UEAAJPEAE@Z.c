/*
 * XREFs of ?get_IsEnabled@CWindowTrackingTime@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C8F80
 * Callers:
 *     <none>
 * Callees:
 *     ?IsActivateOnHoverEnabled@DataModel@SystemSettings@@YA_NXZ @ 0x1800C4DA0 (-IsActivateOnHoverEnabled@DataModel@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWindowTrackingTime::get_IsEnabled(
        SystemSettings::DataModel::CWindowTrackingTime *this,
        unsigned __int8 *a2)
{
  *a2 = SystemSettings::DataModel::IsActivateOnHoverEnabled(this);
  return 0LL;
}
