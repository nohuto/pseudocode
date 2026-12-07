/*
 * XREFs of ?GetValue@ShoulderTap@Taskbar@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ
 *     ?IsShoulderTapEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ
 */

char __fastcall SystemSettings::Taskbar::ShoulderTap::GetValue(SystemSettings::Taskbar::ShoulderTap *this)
{
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v1; // rcx
  char v2; // bl

  v2 = 0;
  if ( SystemSettings::Taskbar::TaskbarSettingsSingleton::IsPeopleEnabled(this) )
  {
    return SystemSettings::Taskbar::TaskbarSettingsSingleton::IsShoulderTapEnabled(v1);
  }
  return v2;
}
