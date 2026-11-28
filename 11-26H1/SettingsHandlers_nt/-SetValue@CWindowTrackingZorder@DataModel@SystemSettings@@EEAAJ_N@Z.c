/*
 * XREFs of ?SetValue@CWindowTrackingZorder@DataModel@SystemSettings@@EEAAJ_N@Z @ 0x180071280
 * Callers:
 *     <none>
 * Callees:
 *     ?SetZorderActivateOnHoverEnabled@DataModel@SystemSettings@@YAJH@Z @ 0x18007135C (-SetZorderActivateOnHoverEnabled@DataModel@SystemSettings@@YAJH@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWindowTrackingZorder::SetValue(
        SystemSettings::DataModel::CWindowTrackingZorder *this,
        int a2)
{
  SystemSettings::DataModel::SetZorderActivateOnHoverEnabled((SystemSettings::DataModel *)(unsigned __int8)a2, a2);
  return 0LL;
}
