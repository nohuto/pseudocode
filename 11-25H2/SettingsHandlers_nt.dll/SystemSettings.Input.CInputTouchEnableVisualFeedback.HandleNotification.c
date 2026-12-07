/*
 * XREFs of ?HandleNotification@CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Input::CInputTouchEnableVisualFeedback::HandleNotification(
        SystemSettings::Input::CInputTouchEnableVisualFeedback *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::Input::CInputTouchEnableVisualFeedback *)((char *)this - 208),
    L"Value");
}
