/*
 * XREFs of ?get_IsEnabled@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ
 *     ?GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ
 */

__int64 __fastcall SystemSettings::Taskbar::MultiMonTaskbarMode::get_IsEnabled(
        SystemSettings::Taskbar::MultiMonTaskbarMode *this,
        CHAR *a2)
{
  SystemSettings::Taskbar::MultimonEnabled *v3; // rcx
  unsigned __int8 Value; // bl

  Value = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this, a2) )
  {
    Value = SystemSettings::Taskbar::MultimonEnabled::GetValue(v3);
  }
  *a2 = Value;
  return 0LL;
}
