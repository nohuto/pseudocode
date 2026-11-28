/*
 * XREFs of ?HandleNotification@CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAAX_N@Z @ 0x180117BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Input::CInputTouchEnableVisualFeedback::HandleNotification(
        SystemSettings::Input::CInputTouchEnableVisualFeedback *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::Input::CInputTouchEnableVisualFeedback *)((char *)this - 208),
    L"Value",
    a3);
}
