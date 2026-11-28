/*
 * XREFs of ?get_IsEnabled@CWindowTrackingTime@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180072E50
 * Callers:
 *     <none>
 * Callees:
 *     ?IsActivateOnHoverEnabled@DataModel@SystemSettings@@YA_NXZ @ 0x18006EF54 (-IsActivateOnHoverEnabled@DataModel@SystemSettings@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWindowTrackingTime::get_IsEnabled(
        SystemSettings::DataModel::CWindowTrackingTime *this,
        unsigned __int8 *a2)
{
  *a2 = SystemSettings::DataModel::IsActivateOnHoverEnabled(this);
  return 0LL;
}
