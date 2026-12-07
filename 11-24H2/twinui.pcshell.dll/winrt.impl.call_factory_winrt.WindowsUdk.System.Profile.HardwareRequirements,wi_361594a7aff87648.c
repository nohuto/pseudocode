/*
 * XREFs of ??$call_factory@UHardwareRequirements@Profile@System@WindowsUdk@winrt@@UIHardwareRequirementsStatics2@2345@V_lambda_37c7d1870e1e4aaed002a2eff1cb2a5c_@@@impl@winrt@@YA?A_P$$QEAV_lambda_37c7d1870e1e4aaed002a2eff1cb2a5c_@@@Z
 * Callers:
 *     ?IsC2DAllowedOnDeviceByPolicy@AIXPolicyHelper@@YA_NXZ
 * Callees:
 *     ??$call@AEAV_lambda_37c7d1870e1e4aaed002a2eff1cb2a5c_@@@?$factory_cache_entry@UHardwareRequirements@Profile@System@WindowsUdk@winrt@@UIHardwareRequirementsStatics2@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_37c7d1870e1e4aaed002a2eff1cb2a5c_@@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::impl::call_factory<winrt::WindowsUdk::System::Profile::HardwareRequirements,winrt::WindowsUdk::System::Profile::IHardwareRequirementsStatics2,_lambda_37c7d1870e1e4aaed002a2eff1cb2a5c_>(
        __int64 a1)
{
  unsigned int *v1; // r8
  unsigned int *v2; // rdx
  signed int v3; // eax
  __int64 v4; // r8
  unsigned int v6; // [rsp+30h] [rbp-28h] BYREF
  __int128 v7; // [rsp+38h] [rbp-20h]
  char v8; // [rsp+68h] [rbp+10h] BYREF
  __int64 *v9; // [rsp+70h] [rbp+18h]

  v9 = &qword_180948388;
  _InterlockedIncrement64(&qword_180948388);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::Profile::HardwareRequirements,winrt::WindowsUdk::System::Profile::IHardwareRequirementsStatics2> )
  {
    v1 = *(unsigned int **)(a1 + 8);
    v2 = *(unsigned int **)a1;
    v8 = 0;
    v6 = 0;
    v7 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, char *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::Profile::HardwareRequirements,winrt::WindowsUdk::System::Profile::IHardwareRequirementsStatics2>
                                                                    + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::Profile::HardwareRequirements,winrt::WindowsUdk::System::Profile::IHardwareRequirementsStatics2>,
           *v2,
           *v1,
           &v8);
    if ( v3 < 0 )
    {
      winrt::throw_hresult(v3, &v6, v4);
    }
    _InterlockedDecrement64(&qword_180948388);
    return v8;
  }
  else
  {
    _InterlockedDecrement64(&qword_180948388);
    return winrt::impl::factory_cache_entry<winrt::WindowsUdk::System::Profile::HardwareRequirements,winrt::WindowsUdk::System::Profile::IHardwareRequirementsStatics2>::call<_lambda_37c7d1870e1e4aaed002a2eff1cb2a5c_ &>(
             a1,
             (unsigned int **)a1);
  }
}
