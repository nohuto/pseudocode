/*
 * XREFs of ??$call@P6A_NAEBUIEducationSettingsStatics@Profile@System@Windows@winrt@@@Z@?$factory_cache_entry@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A_NAEBUIEducationSettingsStatics@Profile@System@Windows@2@@Z@Z @ 0x180236AAC
 * Callers:
 *     ?UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023A0B0 (-UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800CE908 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800CEF9C (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801731E0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180229578 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UIEducationSettingsStatics@Profile@System@Windows@winrt@@@winrt@@YA?AUIEducationSettingsStatics@Profile@System@Windows@0@AEBUhstring@param@0@@Z @ 0x180236C80 (--$get_activation_factory@UIEducationSettingsStatics@Profile@System@Windows@winrt@@@winrt@@YA-AU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall winrt::impl::factory_cache_entry<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>::call<bool (*)(winrt::Windows::System::Profile::IEducationSettingsStatics const &)>(
        void (__fastcall ***a1)(_QWORD, __int64 *, __int64 **),
        __int64 (__fastcall **a2)(__int64 *))
{
  __int64 *v3; // rax
  char v4; // bl
  char v5; // al
  char v6; // bl
  _QWORD v8[2]; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v9[32]; // [rsp+30h] [rbp-20h] BYREF
  void (__fastcall ***v10)(_QWORD, __int64 *, __int64 **); // [rsp+60h] [rbp+10h] BYREF
  __int64 *v11; // [rsp+70h] [rbp+20h] BYREF

  v10 = a1;
  v8[0] = L"Windows.System.Profile.EducationSettings";
  v8[1] = 40LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, (__int64)v8);
  winrt::get_activation_factory<winrt::Windows::System::Profile::IEducationSettingsStatics>(&v10, v9);
  v11 = 0LL;
  if ( !v10 )
  {
    v3 = 0LL;
LABEL_3:
    v4 = 0;
    goto LABEL_4;
  }
  (**v10)(v10, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v11);
  v3 = v11;
  if ( !v11 )
    goto LABEL_3;
  v4 = 1;
LABEL_4:
  if ( v3 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v11);
  if ( v4 )
  {
    v11 = &qword_180486BA8;
    _InterlockedIncrement64(&qword_180486BA8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>,
            (signed __int64)v10,
            0LL) )
    {
      v10 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180486BB0);
    }
    v5 = (*a2)(&winrt::impl::factory_cache_entry_v<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>);
    _InterlockedDecrement64(&qword_180486BA8);
  }
  else
  {
    v5 = (*a2)((__int64 *)&v10);
  }
  v6 = v5;
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v10);
  return v6;
}
