/*
 * XREFs of ?SetValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?LockScreenWidgetsEnabledByUser@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsEnabled::SetValue(
        SystemSettings::Personalization::LockScreenWidgetsEnabled *this,
        unsigned __int8 a2)
{
  unsigned __int32 v3; // eax
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pvData; // [rsp+48h] [rbp+10h] BYREF

  pvData = a2;
  v3 = SHSetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
         L"LockScreenWidgetsEnabled",
         4u,
         &pvData,
         4u);
  if ( v3 )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             992LL,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
             (const char *)v3);
  }
  Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
  SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsEnabledByUser(Instance, a2);
  return 0LL;
}
