/*
 * XREFs of ?SetValue@CursorSizeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x1800C73E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z @ 0x1800C673C (-SetCursorSize@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CursorSizeSetting::SetValue(RTL_SRWLOCK *this, unsigned int a2)
{
  SystemSettings::DataModel::CMouseCursorHelper::SetCursorSize(this, a2);
  return 0LL;
}
