/*
 * XREFs of ?HandleNotification@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAXW4AeroSnapNotification@23@@Z @ 0x18009F9B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::MultiTasking::MultiTaskingSnapFill::HandleNotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    (const WCHAR *)&stru_180364C70,
    a3);
}
