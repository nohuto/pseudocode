/*
 * XREFs of ?HandleNotification@TaskbarGlommingLevel@Taskbar@SystemSettings@@EEAAXW4TaskbarSettingsNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Taskbar::TaskbarGlommingLevel::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  if ( *(_BYTE *)(*(_QWORD *)(a1 - 208 + 88) + 24LL) )
  {
    if ( !a2 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const unsigned __int16 *)&stru_1802E91E0);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
    }
  }
}
