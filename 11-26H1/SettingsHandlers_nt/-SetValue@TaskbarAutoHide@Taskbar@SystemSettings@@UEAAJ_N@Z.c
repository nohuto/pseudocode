/*
 * XREFs of ?SetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801D9F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarAutoHide::SetValue(
        SystemSettings::Taskbar::TaskbarAutoHide *this,
        char a2,
        __int64 a3)
{
  LOBYTE(a3) = a2;
  return SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(this, 1LL, a3);
}
