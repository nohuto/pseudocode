/*
 * XREFs of ?TabletModeAvailabilityChanged@ShellModeToggle@ShellMode@SystemSettings@@UEAAXH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::ShellMode::ShellModeToggle::TabletModeAvailabilityChanged(
        SystemSettings::ShellMode::ShellModeToggle *this,
        int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rcx

  v2 = (SystemSettings::ShellMode::ShellModeToggle *)((char *)this - 240);
  *((_DWORD *)v2 + 64) = a2;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1802E91E0);
}
