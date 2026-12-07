/*
 * XREFs of ?TrySendHapticWaveform@?$consume_Windows_Devices_Haptics_IInputHapticsManager@UIInputHapticsManager@Haptics@Devices@Windows@winrt@@@impl@winrt@@QEBA@GG@Z
 * Callers:
 *     ?s_TimerCallback@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?s_TimerCallback@CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall winrt::impl::consume_Windows_Devices_Haptics_IInputHapticsManager<winrt::Windows::Devices::Haptics::IInputHapticsManager>::TrySendHapticWaveform(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rcx
  signed int v4; // eax
  unsigned int v6; // [rsp+30h] [rbp-28h] BYREF
  __int128 v7; // [rsp+38h] [rbp-20h]
  char v8; // [rsp+60h] [rbp+8h] BYREF
  signed int v9; // [rsp+78h] [rbp+20h] BYREF

  v3 = *a1;
  v8 = 0;
  v6 = 0;
  v7 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, char *))(*(_QWORD *)v3 + 72LL))(v3, a2, a3, &v8);
  winrt::check_hresult(&v9, v4, &v6);
  return v8;
}
