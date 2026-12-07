/*
 * XREFs of ??$call@AEAV_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@?$factory_cache_entry@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@Z
 * Callers:
 *     ?InAllowedRegion@@YA_NXZ
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>::call<_lambda_e2c2817e144d514ec6be4410d5bbf5ff_ &>(
        __int64 a1,
        __int128 **a2)
{
  __int64 v3; // r8
  __int64 *v4; // rbx
  __int128 *v5; // rdx
  __int64 v6; // rax
  signed int v7; // eax
  __int64 v8; // r8
  __int128 *v10; // rdx
  __int64 v11; // rax
  signed int v12; // eax
  __int64 v13; // r8
  __int64 *v14; // [rsp+20h] [rbp-49h] BYREF
  __int64 v15; // [rsp+28h] [rbp-41h] BYREF
  __int128 v16; // [rsp+30h] [rbp-39h] BYREF
  unsigned int v17; // [rsp+40h] [rbp-29h] BYREF
  __int128 v18; // [rsp+48h] [rbp-21h]
  _DWORD *v19; // [rsp+58h] [rbp-11h] BYREF
  _DWORD v20[4]; // [rsp+60h] [rbp-9h] BYREF
  const wchar_t *v21; // [rsp+70h] [rbp+7h]
  __int64 *v22; // [rsp+78h] [rbp+Fh]
  __int128 v23; // [rsp+80h] [rbp+17h] BYREF
  unsigned int v24; // [rsp+90h] [rbp+27h] BYREF
  __int128 v25; // [rsp+98h] [rbp+2Fh]
  __int64 v26; // [rsp+D0h] [rbp+67h] BYREF
  signed int v27; // [rsp+E0h] [rbp+77h] BYREF
  __int64 *v28; // [rsp+E8h] [rbp+7Fh] BYREF

  v26 = a1;
  if ( aWindowsInterna[53] )
  {
    abort();
  }
  v20[0] = 1;
  v20[1] = 53;
  v21 = L"Windows.Internal.System.Profile.RegionPolicyEvaluator";
  v19 = v20;
  v14 = 0LL;
  v17 = 0;
  v18 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v27,
    (__int64 *)&v19,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
    (__int64)&v14);
  if ( v27 < 0 )
  {
    winrt::throw_hresult(v27, &v17, v3);
  }
  v4 = v14;
  v28 = v14;
  if ( v14
    && (*(_QWORD *)&v16 = 0LL,
        (*(void (__fastcall **)(__int64 *, void *, __int128 *))*v14)(
          v14,
          &winrt::impl::guid_v<winrt::impl::IAgileObject>,
          &v16),
        (v15 = v16) != 0) )
  {
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v15);
    v22 = &qword_18001B0B8;
    _InterlockedIncrement64(&qword_18001B0B8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
            (signed __int64)v14,
            0LL) )
    {
      v28 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &ListEntry);
    }
    v5 = *a2;
    LODWORD(v26) = 0;
    v24 = 0;
    v25 = 0LL;
    v6 = *(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>;
    v23 = *v5;
    v7 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(v6 + 56))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics>,
           &v23,
           &v26);
    if ( v7 < 0 )
    {
      winrt::throw_hresult(v7, &v24, v8);
    }
    _InterlockedDecrement64(&qword_18001B0B8);
    if ( v28 )
    {
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v28);
    }
    return (unsigned int)v26;
  }
  else
  {
    v10 = *a2;
    v27 = 0;
    v17 = 0;
    v18 = 0LL;
    v11 = *v4;
    v16 = *v10;
    v12 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, signed int *))(v11 + 56))(v4, &v16, &v27);
    if ( v12 < 0 )
    {
      winrt::throw_hresult(v12, &v17, v13);
    }
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)&v28);
    return (unsigned int)v27;
  }
}
