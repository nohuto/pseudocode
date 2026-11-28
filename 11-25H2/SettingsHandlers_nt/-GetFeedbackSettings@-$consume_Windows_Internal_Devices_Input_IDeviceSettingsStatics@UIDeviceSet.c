/*
 * XREFs of ?GetFeedbackSettings@?$consume_Windows_Internal_Devices_Input_IDeviceSettingsStatics@UIDeviceSettingsStatics@Input@Devices@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180052000
 * Callers:
 *     SystemSettings::Input::_dynamic_initializer_for__g_InputTouchPadSingleton__ @ 0x1800075C0 (SystemSettings--Input--_dynamic_initializer_for__g_InputTouchPadSingleton__.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x1800DE3F0 (-throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Internal_Devices_Input_IDeviceSettingsStatics<winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics>::GetFeedbackSettings(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  int v4; // eax
  int v6; // [rsp+28h] [rbp-20h] BYREF
  __int128 v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = *a1;
  v8 = 0LL;
  v6 = 0;
  v7 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 48LL))(v2, &v8);
  if ( v4 < 0 )
    winrt::throw_hresult((unsigned int)v4, &v6);
  *a2 = v8;
  return a2;
}
