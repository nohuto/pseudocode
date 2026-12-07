/*
 * XREFs of ?HandleNotification@CursorSizeSetting@DataModel@SystemSettings@@MEAAXW4CursorNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CursorSizeSetting::HandleNotification(__int64 a1, int a2)
{
  if ( a2 == 3 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value");
  }
}
