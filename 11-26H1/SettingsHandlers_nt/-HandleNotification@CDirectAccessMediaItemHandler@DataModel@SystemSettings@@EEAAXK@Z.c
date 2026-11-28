/*
 * XREFs of ?HandleNotification@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@EEAAXK@Z @ 0x1800B3F90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessMediaItemHandler::HandleNotification(
        SystemSettings::DataModel::CDirectAccessMediaItemHandler *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CDirectAccessMediaItemHandler *)((char *)this - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CDirectAccessMediaItemHandler *)((char *)this - 208),
    (const WCHAR *)&stru_1802F2230);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const WCHAR *)&stru_1802F22C8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const WCHAR *)&stru_180300390);
}
