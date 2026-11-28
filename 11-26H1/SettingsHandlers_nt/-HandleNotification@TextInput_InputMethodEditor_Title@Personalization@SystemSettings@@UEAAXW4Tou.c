/*
 * XREFs of ?HandleNotification@TextInput_InputMethodEditor_Title@Personalization@SystemSettings@@UEAAXW4TouchKeyboardNotification@23@@Z @ 0x180182590
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::TextInput_InputMethodEditor_Title::HandleNotification(
        __int64 a1,
        int a2)
{
  if ( a2 == 4 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      (const WCHAR *)&stru_1802F2230);
}
