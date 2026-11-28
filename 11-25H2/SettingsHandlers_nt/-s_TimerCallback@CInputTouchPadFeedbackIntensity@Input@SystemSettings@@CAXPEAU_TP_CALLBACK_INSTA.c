/*
 * XREFs of ?s_TimerCallback@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18021D480
 * Callers:
 *     <none>
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E748 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18004E764 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x180172780 (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ??$call_factory_cast@P6AGAEBUIKnownSimpleHapticsControllerWaveformsStatics2@Haptics@Devices@Windows@winrt@@@ZUKnownSimpleHapticsControllerWaveforms@2345@U12345@V_lambda_05037827af46c4d6cb7992f8fcd97868_@@@impl@winrt@@YA?A_P$$QEAV_lambda_05037827af46c4d6cb7992f8fcd97868_@@@Z @ 0x180214F34 (--$call_factory_cast@P6AGAEBUIKnownSimpleHapticsControllerWaveformsStatics2@Haptics@Devices@Wind.c)
 *     ??$call_factory_cast@P6AGAEBUIKnownSimpleHapticsControllerWaveformsStatics3@Haptics@Devices@Windows@winrt@@@ZUKnownSimpleHapticsControllerWaveforms@2345@U12345@V_lambda_4ff4a781ca8a5dde66ca3f2b76d0c323_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4ff4a781ca8a5dde66ca3f2b76d0c323_@@@Z @ 0x180214FD0 (--$call_factory_cast@P6AGAEBUIKnownSimpleHapticsControllerWaveformsStatics3@Haptics@Devices@Wind.c)
 *     ?ClearOverrideHapticsController@?$consume_Windows_Devices_Haptics_IInputHapticsManager@UIInputHapticsManager@Haptics@Devices@Windows@winrt@@@impl@winrt@@QEBA@AEBUHapticsControllerOverrideToken@Haptics@Devices@Windows@3@@Z @ 0x18021766C (-ClearOverrideHapticsController@-$consume_Windows_Devices_Haptics_IInputHapticsManager@UIInputHa.c)
 *     ?GetForCurrentThread@InputHapticsManager@Haptics@Devices@Windows@winrt@@SA@XZ @ 0x180219668 (-GetForCurrentThread@InputHapticsManager@Haptics@Devices@Windows@winrt@@SA@XZ.c)
 *     ?Notify@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchpadSettingUpdate@Input@3@@Z @ 0x18021B018 (-Notify@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettin.c)
 *     ?SetOverrideHapticsController@?$consume_Windows_Devices_Haptics_IInputHapticsManager@UIInputHapticsManager@Haptics@Devices@Windows@winrt@@@impl@winrt@@QEBA@AEBW4HapticDeviceType@Haptics@Devices@Windows@3@AEBUSimpleHapticsController@5673@@Z @ 0x18021B4DC (-SetOverrideHapticsController@-$consume_Windows_Devices_Haptics_IInputHapticsManager@UIInputHapt.c)
 *     ?TrySendHapticWaveform@?$consume_Windows_Devices_Haptics_IInputHapticsManager@UIInputHapticsManager@Haptics@Devices@Windows@winrt@@@impl@winrt@@QEBA@GG@Z @ 0x18021C510 (-TrySendHapticWaveform@-$consume_Windows_Devices_Haptics_IInputHapticsManager@UIInputHapticsMana.c)
 *     ?SetTouchPadFeedbackIntensity@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJI@Z @ 0x180220678 (-SetTouchPadFeedbackIntensity@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Input::CInputTouchPadFeedbackIntensity::s_TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_TIMER a3)
{
  char v4; // r14
  __int64 v5; // rcx
  __int64 *v6; // rbx
  char v7; // si
  unsigned __int16 v8; // bx
  unsigned __int16 v9; // ax
  __int64 *v10; // [rsp+58h] [rbp+38h] BYREF
  __int64 v11; // [rsp+68h] [rbp+48h] BYREF

  v4 = 0;
  LODWORD(v10) = 0;
  SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadFeedbackIntensity(a1, *((_DWORD *)a2 + 62));
  LODWORD(v10) = 15;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(
    v5,
    (unsigned int *)&v10);
  if ( *((_DWORD *)a2 + 66) != 3 )
  {
    v6 = v10;
    goto LABEL_5;
  }
  v6 = 0LL;
  v10 = 0LL;
  v4 = 1;
  if ( winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))a2 + 32, &v10) )
  {
LABEL_5:
    v7 = 0;
    goto LABEL_6;
  }
  v7 = 1;
LABEL_6:
  if ( (v4 & 1) != 0 && v6 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v10);
  if ( v7 )
  {
    winrt::Windows::Devices::Haptics::InputHapticsManager::GetForCurrentThread(&v10);
    winrt::impl::consume_Windows_Devices_Haptics_IInputHapticsManager<winrt::Windows::Devices::Haptics::IInputHapticsManager>::SetOverrideHapticsController(
      &v10,
      &v11,
      (unsigned int *)a2 + 66,
      (__int64 *)a2 + 32);
    v8 = winrt::impl::call_factory_cast<unsigned short (*)(winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics2 const &),winrt::Windows::Devices::Haptics::KnownSimpleHapticsControllerWaveforms,winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics2,_lambda_05037827af46c4d6cb7992f8fcd97868_>();
    v9 = winrt::impl::call_factory_cast<unsigned short (*)(winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics3 const &),winrt::Windows::Devices::Haptics::KnownSimpleHapticsControllerWaveforms,winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics3,_lambda_4ff4a781ca8a5dde66ca3f2b76d0c323_>();
    winrt::impl::consume_Windows_Devices_Haptics_IInputHapticsManager<winrt::Windows::Devices::Haptics::IInputHapticsManager>::TrySendHapticWaveform(
      (__int64 *)&v10,
      v9,
      v8);
    winrt::impl::consume_Windows_Devices_Haptics_IInputHapticsManager<winrt::Windows::Devices::Haptics::IInputHapticsManager>::ClearOverrideHapticsController(
      (__int64 *)&v10,
      &v11);
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v10);
  }
  (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)a2 + 168LL))(a2, 0LL);
}
