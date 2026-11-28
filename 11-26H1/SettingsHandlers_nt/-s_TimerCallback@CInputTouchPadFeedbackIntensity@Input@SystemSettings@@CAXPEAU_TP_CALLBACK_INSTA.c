/*
 * XREFs of ?s_TimerCallback@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801C1A60
 * Callers:
 *     <none>
 * Callees:
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800E5390 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x18011AD48 (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ??$call_factory_cast@P6AGAEBUIKnownSimpleHapticsControllerWaveformsStatics2@Haptics@Devices@Windows@winrt@@@ZUKnownSimpleHapticsControllerWaveforms@2345@U12345@V_lambda_05037827af46c4d6cb7992f8fcd97868_@@@impl@winrt@@YA?A_P$$QEAV_lambda_05037827af46c4d6cb7992f8fcd97868_@@@Z @ 0x1801B99FC (--$call_factory_cast@P6AGAEBUIKnownSimpleHapticsControllerWaveformsStatics2@Haptics@Devices@Wind.c)
 *     ??$call_factory_cast@P6AGAEBUIKnownSimpleHapticsControllerWaveformsStatics3@Haptics@Devices@Windows@winrt@@@ZUKnownSimpleHapticsControllerWaveforms@2345@U12345@V_lambda_4ff4a781ca8a5dde66ca3f2b76d0c323_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4ff4a781ca8a5dde66ca3f2b76d0c323_@@@Z @ 0x1801B9A98 (--$call_factory_cast@P6AGAEBUIKnownSimpleHapticsControllerWaveformsStatics3@Haptics@Devices@Wind.c)
 *     ?ClearOverrideHapticsController@?$consume_Windows_Devices_Haptics_IInputHapticsManager@UIInputHapticsManager@Haptics@Devices@Windows@winrt@@@impl@winrt@@QEBA@AEBUHapticsControllerOverrideToken@Haptics@Devices@Windows@3@@Z @ 0x1801BC2BC (-ClearOverrideHapticsController@-$consume_Windows_Devices_Haptics_IInputHapticsManager@UIInputHa.c)
 *     ?GetForCurrentThread@InputHapticsManager@Haptics@Devices@Windows@winrt@@SA@XZ @ 0x1801BDF3C (-GetForCurrentThread@InputHapticsManager@Haptics@Devices@Windows@winrt@@SA@XZ.c)
 *     ?Notify@?$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchpadSettingUpdate@Input@3@@Z @ 0x1801BF988 (-Notify@-$CSingletonHelper@W4TouchpadSettingUpdate@Input@SystemSettings@@@DataModel@SystemSettin.c)
 *     ?SetOverrideHapticsController@?$consume_Windows_Devices_Haptics_IInputHapticsManager@UIInputHapticsManager@Haptics@Devices@Windows@winrt@@@impl@winrt@@QEBA@AEBW4HapticDeviceType@Haptics@Devices@Windows@3@AEBUSimpleHapticsController@5673@@Z @ 0x1801BFC6C (-SetOverrideHapticsController@-$consume_Windows_Devices_Haptics_IInputHapticsManager@UIInputHapt.c)
 *     ?TrySendHapticWaveform@?$consume_Windows_Devices_Haptics_IInputHapticsManager@UIInputHapticsManager@Haptics@Devices@Windows@winrt@@@impl@winrt@@QEBA@GG@Z @ 0x1801C0CDC (-TrySendHapticWaveform@-$consume_Windows_Devices_Haptics_IInputHapticsManager@UIInputHapticsMana.c)
 *     ?SetTouchPadFeedbackIntensity@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJI@Z @ 0x1801C61BC (-SetTouchPadFeedbackIntensity@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Input::CInputTouchPadFeedbackIntensity::s_TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_TIMER a3)
{
  char v4; // si
  __int64 v5; // rcx
  __int64 *v6; // rbx
  char v7; // r14
  __int64 (__fastcall *v8)(__int64 *); // rcx
  unsigned __int16 v9; // bx
  __int64 (__fastcall *v10)(__int64 *); // rcx
  unsigned __int16 v11; // ax
  __int64 *v12; // [rsp+58h] [rbp+38h] BYREF
  __int64 v13; // [rsp+68h] [rbp+48h] BYREF

  v4 = 0;
  LODWORD(v12) = 0;
  SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadFeedbackIntensity(a1, *((_DWORD *)a2 + 62));
  LODWORD(v12) = 15;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::Notify(
    v5,
    (unsigned int *)&v12);
  if ( *((_DWORD *)a2 + 66) != 3 )
  {
    v6 = v12;
    goto LABEL_5;
  }
  v6 = 0LL;
  v12 = 0LL;
  v4 = 1;
  if ( winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))a2 + 32, &v12) )
  {
LABEL_5:
    v7 = 0;
    goto LABEL_6;
  }
  v7 = 1;
LABEL_6:
  if ( (v4 & 1) != 0 && v6 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v12);
  if ( v7 )
  {
    winrt::Windows::Devices::Haptics::InputHapticsManager::GetForCurrentThread(&v12);
    winrt::impl::consume_Windows_Devices_Haptics_IInputHapticsManager<winrt::Windows::Devices::Haptics::IInputHapticsManager>::SetOverrideHapticsController(
      &v12,
      &v13,
      (unsigned int *)a2 + 66,
      (__int64 *)a2 + 32);
    v9 = winrt::impl::call_factory_cast<unsigned short (*)(winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics2 const &),winrt::Windows::Devices::Haptics::KnownSimpleHapticsControllerWaveforms,winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics2,_lambda_05037827af46c4d6cb7992f8fcd97868_>(v8);
    v11 = winrt::impl::call_factory_cast<unsigned short (*)(winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics3 const &),winrt::Windows::Devices::Haptics::KnownSimpleHapticsControllerWaveforms,winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics3,_lambda_4ff4a781ca8a5dde66ca3f2b76d0c323_>(v10);
    winrt::impl::consume_Windows_Devices_Haptics_IInputHapticsManager<winrt::Windows::Devices::Haptics::IInputHapticsManager>::TrySendHapticWaveform(
      (__int64 *)&v12,
      v11,
      v9);
    winrt::impl::consume_Windows_Devices_Haptics_IInputHapticsManager<winrt::Windows::Devices::Haptics::IInputHapticsManager>::ClearOverrideHapticsController(
      (__int64 *)&v12,
      &v13);
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v12);
  }
  (*(void (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)a2 + 168LL))(a2, 0LL);
}
