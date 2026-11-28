/*
 * XREFs of ?get_IsApplicable@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18014C750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CSetDateTimeFlyout::get_IsApplicable(
        SystemSettings::DataModel::CSetDateTimeFlyout *this,
        unsigned __int8 *a2)
{
  return SystemSettings::DataModel::CSetDateTimeFlyout::get_IsEnabled(this, a2);
}
