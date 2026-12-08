/*
 * XREFs of ?Invoke@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SettingsUserClickedWidgetContextMenu@PEBGPEBGW4WidgetInstanceType@Personalization@SystemSettings@@@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG0$$QEAW4WidgetInstanceType@Personalization@SystemSettings@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?DisplayInfo@?$consume_Windows_ApplicationModel_Core_IAppListEntry@UIAppListEntry@Core@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::InvokeMenuItem$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::Invoke(__int64 **this, HWND a2)
{
  _QWORD *v3; // rax
  winrt::hstring *v4; // rax
  struct IUnknown v6[5]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v7; // [rsp+50h] [rbp+8h] BYREF
  const WCHAR *v8; // [rsp+60h] [rbp+18h] BYREF
  const WCHAR *v9; // [rsp+68h] [rbp+20h] BYREF

  v3 = operator new(112LL);
  v7 = v3;
  v3[13] = this;
  *v3 = SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::InvokeMenuItem__ResumeCoro_1;
  *((_DWORD *)v3 + 2) = 65538;
  *((_BYTE *)v3 + 96) = 0;
  SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::InvokeMenuItem__ResumeCoro_1((__int64)v3);
  LODWORD(v7) = 3;
  v4 = (winrt::hstring *)winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
                           this + 33,
                           v6);
  v8 = winrt::hstring::c_str(v4);
  v9 = winrt::hstring::c_str((winrt::hstring *)(this + 32));
  PersonalizeSettingsTelemetry::SettingsUserClickedWidgetContextMenu<unsigned short const *,unsigned short const *,enum SystemSettings::Personalization::WidgetInstanceType>(
    &v9,
    &v8,
    (int *)&v7);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v6);
  return 0LL;
}
