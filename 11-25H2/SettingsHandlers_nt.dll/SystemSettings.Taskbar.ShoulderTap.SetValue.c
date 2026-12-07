/*
 * XREFs of ?SetValue@ShoulderTap@Taskbar@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z
 */

__int64 __fastcall SystemSettings::Taskbar::ShoulderTap::SetValue(
        SystemSettings::Taskbar::ShoulderTap *this,
        unsigned __int8 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(this, 7, a2);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      665LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
      (const char *)(unsigned int)v2);
  }
  return v3;
}
