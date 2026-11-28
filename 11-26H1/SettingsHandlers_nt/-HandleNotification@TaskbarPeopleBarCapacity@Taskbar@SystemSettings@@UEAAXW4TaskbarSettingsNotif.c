/*
 * XREFs of ?HandleNotification@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAXW4TaskbarSettingsNotification@23@@Z @ 0x1801D9820
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Taskbar::TaskbarPeopleBarCapacity::HandleNotification(__int64 a1, int a2)
{
  const WCHAR *v2; // rdx

  if ( a2 == 2 )
  {
    v2 = (const WCHAR *)&stru_1802E91E0;
  }
  else
  {
    if ( a2 != 3 )
      return;
    v2 = L"Value";
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)(a1 - 208), v2);
}
