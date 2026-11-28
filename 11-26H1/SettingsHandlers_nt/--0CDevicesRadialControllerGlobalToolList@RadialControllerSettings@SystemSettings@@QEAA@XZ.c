/*
 * XREFs of ??0CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180201368
 * Callers:
 *     ??$Make@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801F8D90 (--$Make@VCDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@$$V@Det.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18001F9B4 (--0CCallback@-$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@Sy.c)
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800225B0 (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ??0?$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x18002BA8C (--0-$CGetValueAsyncHelper@VCCollectionSetting@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x18009053C (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801FD480 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??1?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QEAA@XZ @ 0x180201734 (--1-$unique_ptr@VCBacklightController@@U-$default_delete@VCBacklightController@@@std@@@std@@QEAA.c)
 *     ?Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z @ 0x180203824 (-Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180212C68 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=5
SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::CDevicesRadialControllerGlobalToolList(
        HSTRING *this)
{
  __int64 v2; // rdx
  char *Instance; // rax
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *v4; // rbx
  void (*v5)(void *); // rdx
  void *v6; // r8
  void *v7; // rcx
  void *v8; // rcx
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *v10; // [rsp+30h] [rbp-78h] BYREF
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+40h] [rbp-68h] BYREF

  v10 = (SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *)this;
  SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>::CGetValueAsyncHelper<SystemSettings::DataModel::CCollectionSetting>((__int64)this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(
    this + 29,
    v2);
  *this = (HSTRING)&SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1] = (HSTRING)&SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2] = (HSTRING)&SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3] = (HSTRING)&SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4] = (HSTRING)&SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5] = (HSTRING)&SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[29] = (HSTRING)&SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::`vftable';
  this[33] = 0LL;
  this[34] = 0LL;
  this[35] = 0LL;
  *((_BYTE *)this + 288) = 0;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    "na",
    0x1EFu,
    "CDevicesRadialControllerGlobalToolList::Register: this=0x%08x",
    (_DWORD)this);
  Instance = (char *)SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    Instance,
    (__int64)(this + 29));
  Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(this + 35, (const WCHAR **)&off_1802C8470);
  memset_0(&spc, 0, sizeof(spc));
  if ( GetPwrCapabilities(&spc) && spc.VideoDimPresent )
  {
    v4 = (SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *)operator new(0x30uLL);
    v10 = v4;
    *(_WORD *)v4 = 0;
    *((_QWORD *)v4 + 1) = 0LL;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_DWORD *)v4 + 10) = 0;
    if ( (int)CBacklightController::Initialize(v4, v5, v6) >= 0 )
      *((_BYTE *)this + 288) = 1;
    v7 = (void *)*((_QWORD *)v4 + 4);
    if ( v7 )
    {
      PowerSettingUnregisterNotification(v7);
      *((_QWORD *)v4 + 4) = 0LL;
      v8 = (void *)*((_QWORD *)v4 + 3);
      if ( v8 )
      {
        PowerSettingUnregisterNotification(v8);
        *((_QWORD *)v4 + 3) = 0LL;
      }
    }
    v10 = 0LL;
    operator delete(v4);
    std::unique_ptr<CBacklightController>::~unique_ptr<CBacklightController>(&v10);
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    "na",
    0x203u,
    "CDevicesRadialControllerGlobalToolList: IsBrightnessToolSupported=%d",
    *((unsigned __int8 *)this + 288));
  return (SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *)this;
}
