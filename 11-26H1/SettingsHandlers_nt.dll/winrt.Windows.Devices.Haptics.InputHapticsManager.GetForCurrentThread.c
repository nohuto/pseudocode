/*
 * XREFs of ?GetForCurrentThread@InputHapticsManager@Haptics@Devices@Windows@winrt@@SA@XZ
 * Callers:
 *     ?s_TimerCallback@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?s_TimerCallback@CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?SetValue@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAJK@Z
 *     ?SetValue@CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@UEAAJK@Z
 * Callees:
 *     ??$call@P6A?AUInputHapticsManager@Haptics@Devices@Windows@winrt@@AEBUIInputHapticsManagerStatics@2345@@Z@?$factory_cache_entry@UInputHapticsManager@Haptics@Devices@Windows@winrt@@UIInputHapticsManagerStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUInputHapticsManager@Haptics@Devices@Windows@2@AEBUIInputHapticsManagerStatics@4562@@Z@Z
 *     ??R_lambda_c7f4de0f1daf39ad28116ebf867d97eb_@@QEBA@AEBUIInputHapticsManagerStatics@Haptics@Devices@Windows@winrt@@@Z
 */

_QWORD *__fastcall winrt::Windows::Devices::Haptics::InputHapticsManager::GetForCurrentThread(_QWORD *a1)
{
  const struct winrt::Windows::Devices::Haptics::IInputHapticsManagerStatics *(__fastcall *v3)(const struct winrt::Windows::Devices::Haptics::IInputHapticsManagerStatics *, __int64 **); // [rsp+40h] [rbp+8h] BYREF

  v3 = (const struct winrt::Windows::Devices::Haptics::IInputHapticsManagerStatics *(__fastcall *)(const struct winrt::Windows::Devices::Haptics::IInputHapticsManagerStatics *, __int64 **))&qword_1803B48C8;
  _InterlockedIncrement64(&qword_1803B48C8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Devices::Haptics::InputHapticsManager,winrt::Windows::Devices::Haptics::IInputHapticsManagerStatics> )
  {
    _lambda_c7f4de0f1daf39ad28116ebf867d97eb_::operator()(
      (__int64)a1,
      a1,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Devices::Haptics::InputHapticsManager,winrt::Windows::Devices::Haptics::IInputHapticsManagerStatics>);
    _InterlockedDecrement64(&qword_1803B48C8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1803B48C8);
    v3 = _lambda_c7f4de0f1daf39ad28116ebf867d97eb_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Devices::Haptics::InputHapticsManager,winrt::Windows::Devices::Haptics::IInputHapticsManagerStatics>::call<winrt::Windows::Devices::Haptics::InputHapticsManager (*)(winrt::Windows::Devices::Haptics::IInputHapticsManagerStatics const &)>(
      (__int64)a1,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return a1;
}
