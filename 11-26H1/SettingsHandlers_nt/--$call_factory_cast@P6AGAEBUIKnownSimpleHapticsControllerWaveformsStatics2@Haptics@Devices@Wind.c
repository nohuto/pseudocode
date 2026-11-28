/*
 * XREFs of ??$call_factory_cast@P6AGAEBUIKnownSimpleHapticsControllerWaveformsStatics2@Haptics@Devices@Windows@winrt@@@ZUKnownSimpleHapticsControllerWaveforms@2345@U12345@V_lambda_05037827af46c4d6cb7992f8fcd97868_@@@impl@winrt@@YA?A_P$$QEAV_lambda_05037827af46c4d6cb7992f8fcd97868_@@@Z @ 0x1801B99FC
 * Callers:
 *     ?s_TimerCallback@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801C1A60 (-s_TimerCallback@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTA.c)
 *     ?s_TimerCallback@CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1801C1B70 (-s_TimerCallback@CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1800E3E04 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??$call@P6AGAEBUIKnownSimpleHapticsControllerWaveformsStatics2@Haptics@Devices@Windows@winrt@@@Z@?$factory_cache_entry@UKnownSimpleHapticsControllerWaveforms@Haptics@Devices@Windows@winrt@@UIKnownSimpleHapticsControllerWaveformsStatics2@2345@@impl@winrt@@QEAA?A_P$$QEAP6AGAEBUIKnownSimpleHapticsControllerWaveformsStatics2@Haptics@Devices@Windows@2@@Z@Z @ 0x1801B9714 (--$call@P6AGAEBUIKnownSimpleHapticsControllerWaveformsStatics2@Haptics@Devices@Windows@winrt@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::call_factory_cast<unsigned short (*)(winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics2 const &),winrt::Windows::Devices::Haptics::KnownSimpleHapticsControllerWaveforms,winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics2,_lambda_05037827af46c4d6cb7992f8fcd97868_>(
        __int64 (__fastcall *a1)(__int64 *))
{
  int v1; // eax
  int v3; // [rsp+20h] [rbp-28h] BYREF
  __int128 v4; // [rsp+28h] [rbp-20h]
  __int64 (__fastcall *v5)(__int64 **); // [rsp+50h] [rbp+8h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF
  __int64 *v7; // [rsp+60h] [rbp+18h]

  v5 = (__int64 (__fastcall *)(__int64 **))a1;
  v7 = &qword_1803B48E8;
  _InterlockedIncrement64(&qword_1803B48E8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Devices::Haptics::KnownSimpleHapticsControllerWaveforms,winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics2> )
  {
    LOWORD(v5) = 0;
    v3 = 0;
    v4 = 0LL;
    v1 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall **)(__int64 **)))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Devices::Haptics::KnownSimpleHapticsControllerWaveforms,winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics2>
                                                                                 + 88LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::Devices::Haptics::KnownSimpleHapticsControllerWaveforms,winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics2>,
           &v5);
    winrt::check_hresult(&v6, v1, (__int64)&v3);
    _InterlockedDecrement64(&qword_1803B48E8);
    return (unsigned __int16)v5;
  }
  else
  {
    _InterlockedDecrement64(&qword_1803B48E8);
    v5 = _lambda_05037827af46c4d6cb7992f8fcd97868_::_lambda_invoker_cdecl_;
    return winrt::impl::factory_cache_entry<winrt::Windows::Devices::Haptics::KnownSimpleHapticsControllerWaveforms,winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics2>::call<unsigned short (*)(winrt::Windows::Devices::Haptics::IKnownSimpleHapticsControllerWaveformsStatics2 const &)>(
             0LL,
             (__int64 (__fastcall **)(__int64 *))&v5);
  }
}
