/*
 * XREFs of ?HandleNotification@CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAAX_N@Z @ 0x1800BE1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Input::CInputTouchEnableVisualFeedback::HandleNotification(
        SystemSettings::Input::CInputTouchEnableVisualFeedback *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::Input::CInputTouchEnableVisualFeedback *)((char *)this - 208),
    L"Value");
}
