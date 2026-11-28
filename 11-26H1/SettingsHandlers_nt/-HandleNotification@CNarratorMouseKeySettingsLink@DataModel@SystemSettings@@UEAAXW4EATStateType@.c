/*
 * XREFs of ?HandleNotification@CNarratorMouseKeySettingsLink@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x180086BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CNarratorMouseKeySettingsLink::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    (const WCHAR *)&stru_1802F2230);
}
