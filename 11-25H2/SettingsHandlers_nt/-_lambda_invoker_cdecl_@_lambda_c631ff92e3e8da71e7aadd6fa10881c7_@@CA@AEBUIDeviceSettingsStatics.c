/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_c631ff92e3e8da71e7aadd6fa10881c7_@@CA@AEBUIDeviceSettingsStatics@Input@Devices@Internal@Windows@winrt@@@Z @ 0x18021F830
 * Callers:
 *     <none>
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180059EE0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

const struct winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics *__fastcall _lambda_c631ff92e3e8da71e7aadd6fa10881c7_::_lambda_invoker_cdecl_(
        const struct winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics *a1,
        __int64 *a2)
{
  __int64 v3; // rcx
  int v4; // eax
  int v6; // [rsp+28h] [rbp-20h] BYREF
  __int128 v7; // [rsp+30h] [rbp-18h]
  const struct winrt::Windows::Internal::Devices::Input::IDeviceSettingsStatics *v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  v8 = a1;
  v3 = *a2;
  v9 = 0LL;
  v6 = 0;
  v7 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 48LL))(v3, &v9);
  winrt::check_hresult((int *)&v8, v4, (__int64)&v6);
  *(_QWORD *)a1 = v9;
  return a1;
}
