/*
 * XREFs of ?GetValue@CursorSizeSetting@DataModel@SystemSettings@@MEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAKXZ
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CursorSizeSetting::GetValue(RTL_SRWLOCK *this)
{
  return SystemSettings::DataModel::CMouseCursorHelper::GetCursorSize(this);
}
