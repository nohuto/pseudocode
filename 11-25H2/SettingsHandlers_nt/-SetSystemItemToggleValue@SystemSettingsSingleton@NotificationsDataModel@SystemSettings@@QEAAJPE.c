/*
 * XREFs of ?SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVTrayScaInfo@23@_N@Z @ 0x18011D3CC
 * Callers:
 *     ?DoGenericAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x18011C870 (-DoGenericAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SystemIconSettingToggled@PEBGAEA_N@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAX$$QEAPEBGAEA_N@Z @ 0x18011C0D0 (--$SystemIconSettingToggled@PEBGAEA_N@SystemIconToggle@NotificationSettingsDesktopTelemetry@Noti.c)
 *     ??0?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18011C160 (--0-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ??1SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x18011C4B8 (--1SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@.c)
 *     ?GetInitResult@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x18011CA1C (-GetInitResult@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?SendTrayMessage@TrayScaInfo@NotificationsDataModel@SystemSettings@@SA_JI_K_J@Z @ 0x18011D36C (-SendTrayMessage@TrayScaInfo@NotificationsDataModel@SystemSettings@@SA_JI_K_J@Z.c)
 *     ?StartActivity@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAXXZ @ 0x18011D59C (-StartActivity@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@Syst.c)
 *     ?Stop@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18011D814 (-Stop@-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::NotificationsDataModel::SystemSettingsSingleton::SetSystemItemToggleValue(
        SystemSettings::NotificationsDataModel::SystemSettingsSingleton *this,
        struct SystemSettings::NotificationsDataModel::TrayScaInfo *a2,
        char a3)
{
  _RTL_CRITICAL_SECTION *v5; // rcx
  int InitResult; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(struct SystemSettings::NotificationsDataModel::TrayScaInfo *, HSTRING *); // rbx
  int v11; // eax
  int v13; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+28h] [rbp-D8h] BYREF
  PCWSTR StringRawBuffer; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  int v17; // [rsp+40h] [rbp-C0h]
  int v18; // [rsp+44h] [rbp-BCh]
  BOOL *v19; // [rsp+48h] [rbp-B8h]
  BOOL v20; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v21; // [rsp+54h] [rbp-ACh]
  _QWORD v22[42]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  LOBYTE(v13) = a3;
  wil::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"SystemIconToggle");
  v22[0] = &SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle::`vftable';
  SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle::StartActivity((SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle *)v22);
  InitResult = SystemSettings::DataModel::CSingletonHelper<int>::GetInitResult(v5);
  v9 = InitResult;
  if ( InitResult >= 0 )
  {
    v20 = a3 != 0;
    v21 = *(_OWORD *)((char *)a2 + 40);
    v18 = 0;
    v16 = 4LL;
    v17 = 20;
    v19 = &v20;
    SystemSettings::NotificationsDataModel::TrayScaInfo::SendTrayMessage(v8, v7, (LPARAM)&v16);
    *((_BYTE *)a2 + 56) = a3;
    string = 0LL;
    v10 = *(__int64 (__fastcall **)(struct SystemSettings::NotificationsDataModel::TrayScaInfo *, HSTRING *))(*(_QWORD *)a2 + 64LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v11 = v10(a2, &string);
    if ( v11 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle::SystemIconSettingToggled<unsigned short const *,bool &>(
        (__int64)v22,
        &StringRawBuffer,
        (char *)&v13);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        58LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
        (const char *)(unsigned int)v11);
    }
    wil::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v22);
    WindowsDeleteString(string);
    string = 0LL;
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)InitResult);
  }
  SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle::~SystemIconToggle((SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle *)v22);
  return v9;
}
