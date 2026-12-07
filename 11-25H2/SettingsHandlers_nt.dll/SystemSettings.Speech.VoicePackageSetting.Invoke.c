/*
 * XREFs of ?Invoke@VoicePackageSetting@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ?IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadState@@@Z
 *     ?NotifyInstalledVoicesListChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?RequestInstall@AddVoicesSingleton@Speech@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?RequestUninstallAsync@AddVoicesSingleton@Speech@SystemSettings@@QEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::Invoke(
        SystemSettings::Speech::VoicePackageSetting *this,
        HWND a2)
{
  _QWORD *v2; // rbx
  void **v4; // rax
  __int64 v5; // rcx
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  _BYTE v10[40]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = (_QWORD *)((char *)this + 256);
  if ( SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(
         (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
         (_QWORD *)this + 32,
         5) )
  {
    v4 = (void **)std::wstring::wstring((__int64)v10, (__int64)v2);
    SystemSettings::Speech::AddVoicesSingleton::RequestUninstallAsync(v5, &v12, v4);
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v12);
    goto LABEL_3;
  }
  if ( !SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(
          (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
          v2,
          2) )
  {
    return 0LL;
  }
  v8 = SystemSettings::Speech::AddVoicesSingleton::RequestInstall(v7, (__int64)v2);
  v9 = v8;
  if ( v8 >= 0 )
  {
LABEL_3:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180384700);
    SystemSettings::Speech::AddVoicesSingleton::NotifyInstalledVoicesListChanged((SystemSettings::Speech::AddVoicesSingleton *)&SystemSettings::Speech::g_AddVoicesSingleton);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    263LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
