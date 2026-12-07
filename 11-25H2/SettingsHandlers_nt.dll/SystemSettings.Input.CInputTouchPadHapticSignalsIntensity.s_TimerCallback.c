/*
 * XREFs of ?s_TimerCallback@CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$call_factory_cast@P6AGAEBUIKnownSimpleHapticsControllerWaveformsStatics2@Haptics@Devices@Windows@winrt@@@ZUKnownSimpleHapticsControllerWaveforms@2345@U12345@V_lambda_05037827af46c4d6cb7992f8fcd97868_@@@impl@winrt@@YA?A_P$$QEAV_lambda_05037827af46c4d6cb7992f8fcd97868_@@@Z
 *     ??$call_factory_cast@P6AGAEBUIKnownSimpleHapticsControllerWaveformsStatics3@Haptics@Devices@Windows@winrt@@@ZUKnownSimpleHapticsControllerWaveforms@2345@U12345@V_lambda_4ff4a781ca8a5dde66ca3f2b76d0c323_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4ff4a781ca8a5dde66ca3f2b76d0c323_@@@Z
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?ClearOverrideHapticsController@?$consume_Windows_Devices_Haptics_IInputHapticsManager@UIInputHapticsManager@Haptics@Devices@Windows@winrt@@@impl@winrt@@QEBA@AEBUHapticsControllerOverrideToken@Haptics@Devices@Windows@3@@Z
 *     ?GetForCurrentThread@InputHapticsManager@Haptics@Devices@Windows@winrt@@SA@XZ
 *     ?Notify@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchpadSettingUpdate@Input@3@@Z
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOverrideHapticsController@?$consume_Windows_Devices_Haptics_IInputHapticsManager@UIInputHapticsManager@Haptics@Devices@Windows@winrt@@@impl@winrt@@QEBA@AEBW4HapticDeviceType@Haptics@Devices@Windows@3@AEBUSimpleHapticsController@5673@@Z
 *     ?TrySendHapticWaveform@?$consume_Windows_Devices_Haptics_IInputHapticsManager@UIInputHapticsManager@Haptics@Devices@Windows@winrt@@@impl@winrt@@QEBA@GG@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Input::CInputTouchPadHapticSignalsIntensity::s_TimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_TIMER Timer)
{
  char v4; // r14
  signed int v5; // eax
  SystemSettings::Input::CInputTouchPadSingleton *v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  __int64 *v9; // rbx
  char v10; // si
  unsigned __int16 v11; // bx
  unsigned __int16 v12; // ax
  unsigned int v13; // [rsp+20h] [rbp-20h] BYREF
  __int128 v14; // [rsp+28h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 *v16; // [rsp+68h] [rbp+28h] BYREF
  __int64 v17; // [rsp+78h] [rbp+38h] BYREF

  v4 = 0;
  LODWORD(v16) = 0;
  v13 = 0;
  v14 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, PVOID, PTP_TIMER))(**(_QWORD **)stru_1804207C8.Data4 + 144LL))(
         *(_QWORD *)stru_1804207C8.Data4,
         Context,
         Timer);
  winrt::check_hresult((signed int *)&v16, v5, &v13);
  v7 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v6);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      943LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
      (const char *)(unsigned int)v7);
  }
  LODWORD(v16) = 22;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(
    v8,
    (unsigned int *)&v16);
  if ( *((_DWORD *)Context + 66) != 3 )
  {
    v9 = v16;
    goto LABEL_7;
  }
  v9 = 0LL;
  v16 = 0LL;
  v4 = 1;
  if ( winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))Context + 32, &v16) )
  {
LABEL_7:
    v10 = 0;
    goto LABEL_8;
  }
  v10 = 1;
LABEL_8:
  if ( (v4 & 1) != 0 && v9 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v16);
  }
  if ( v10 )
  {
    winrt::Windows::Devices::Haptics::InputHapticsManager::GetForCurrentThread(&v16);
    winrt::impl::consume_Windows_Devices_Haptics_IInputHapticsManager<winrt::Windows::Devices::Haptics::IInputHapticsManager>::SetOverrideHapticsController(
      &v16,
      &v17,
      (unsigned int *)Context + 66,
      (__int64 *)Context + 32);
    v11 = winrt::impl::call_factory_cast<unsigned short (*)(winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics2 const &),winrt::Windows::Devices::Haptics::KnownSimpleHapticsControllerWaveforms,winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics2,_lambda_05037827af46c4d6cb7992f8fcd97868_>();
    v12 = winrt::impl::call_factory_cast<unsigned short (*)(winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics3 const &),winrt::Windows::Devices::Haptics::KnownSimpleHapticsControllerWaveforms,winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics3,_lambda_4ff4a781ca8a5dde66ca3f2b76d0c323_>();
    winrt::impl::consume_Windows_Devices_Haptics_IInputHapticsManager<winrt::Windows::Devices::Haptics::IInputHapticsManager>::TrySendHapticWaveform(
      (__int64 *)&v16,
      v12,
      v11);
    winrt::impl::consume_Windows_Devices_Haptics_IInputHapticsManager<winrt::Windows::Devices::Haptics::IInputHapticsManager>::ClearOverrideHapticsController(
      (__int64 *)&v16,
      &v17);
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v16);
  }
  (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Context + 168LL))(Context, 0LL);
}
