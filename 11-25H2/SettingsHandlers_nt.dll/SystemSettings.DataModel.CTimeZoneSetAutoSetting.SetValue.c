/*
 * XREFs of ?SetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetAutomaticTimeZoneUpdate@CTimeZoneLogicSingleton@@QEAAJ_N@Z
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CTimeZoneSetAutoSetting::SetValue(
        CTimeZoneLogicSingleton *this,
        unsigned __int8 a2)
{
  return CTimeZoneLogicSingleton::SetAutomaticTimeZoneUpdate(this, a2);
}
