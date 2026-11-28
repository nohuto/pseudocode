/*
 * XREFs of ?GetValue@CursorSizeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x18006E740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CursorSizeSetting::GetValue(RTL_SRWLOCK *this)
{
  return SystemSettings::DataModel::CMouseCursorHelper::GetCursorSize(this);
}
