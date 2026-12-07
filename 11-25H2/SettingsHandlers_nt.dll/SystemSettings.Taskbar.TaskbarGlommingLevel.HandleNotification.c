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

  if ( *(_BYTE *)(*(_QWORD *)(a1 - 120) + 24LL) )
  {
    if ( !a2 )
    {
      v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
        (const unsigned __int16 *)&stru_180364C70);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
    }
  }
}
