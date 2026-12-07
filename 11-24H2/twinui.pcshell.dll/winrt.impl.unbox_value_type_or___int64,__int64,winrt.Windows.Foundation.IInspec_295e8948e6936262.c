/*
 * XREFs of ??$unbox_value_type_or@_J_JAEBUIInspectable@Foundation@Windows@winrt@@AEB_J@impl@winrt@@YA_JAEBUIInspectable@Foundation@Windows@1@AEB_J@Z
 * Callers:
 *     ?HandleCloseWindow@SwitcherCommandingBridge@@AEAA?AUValueSet@Collections@Foundation@Windows@winrt@@AEBU?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@3456@@Z
 *     ?HandleSwitchToWindow@SwitcherCommandingBridge@@AEAA?AUValueSet@Collections@Foundation@Windows@winrt@@AEBU?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@3456@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::unbox_value_type_or<__int64,__int64,winrt::Windows::Foundation::IInspectable const &,__int64 const &>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v3; // rcx
  signed int v4; // eax
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-18h] BYREF
  __int128 v8; // [rsp+30h] [rbp-10h]
  signed int v9; // [rsp+50h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+20h] BYREF
  __int64 v11; // [rsp+68h] [rbp+28h] BYREF

  v3 = *a1;
  if ( v3 )
  {
    v11 = 0LL;
    (**(void (__fastcall ***)(__int64, void *, __int64 *))v3)(
      v3,
      &winrt::impl::guid_v<winrt::Windows::Foundation::IReference<__int64>>,
      &v11);
    v3 = v11;
    v10 = v11;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v3 )
  {
    v6 = 0LL;
    v7 = 0;
    v8 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 48LL))(v3, &v6);
    winrt::check_hresult(&v9, v4, &v7);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
    return v6;
  }
  else
  {
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
    return *(_QWORD *)a2;
  }
}
