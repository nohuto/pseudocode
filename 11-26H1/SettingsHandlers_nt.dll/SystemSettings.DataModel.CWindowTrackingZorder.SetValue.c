/*
 * XREFs of ?SetValue@CWindowTrackingZorder@DataModel@SystemSettings@@EEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetZorderActivateOnHoverEnabled@DataModel@SystemSettings@@YAJH@Z
 */

__int64 __fastcall SystemSettings::DataModel::CWindowTrackingZorder::SetValue(
        SystemSettings::DataModel::CWindowTrackingZorder *this,
        unsigned __int8 a2)
{
  SystemSettings::DataModel::SetZorderActivateOnHoverEnabled((SystemSettings::DataModel *)a2);
  return 0LL;
}
