/*
 * XREFs of ?GetValue@TaskbarPeople@Taskbar@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ
 */

// attributes: thunk
bool __fastcall SystemSettings::Taskbar::TaskbarPeople::GetValue(SystemSettings::Taskbar::TaskbarPeople *this)
{
  return SystemSettings::Taskbar::TaskbarSettingsSingleton::IsPeopleEnabled(this);
}
