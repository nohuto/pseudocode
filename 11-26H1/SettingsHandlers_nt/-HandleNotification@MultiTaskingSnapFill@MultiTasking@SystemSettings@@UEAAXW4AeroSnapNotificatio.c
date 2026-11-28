/*
 * XREFs of ?HandleNotification@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAXW4AeroSnapNotification@23@@Z @ 0x18004F3C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::MultiTasking::MultiTaskingSnapFill::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    (const WCHAR *)&stru_1802E91E0);
}
