/*
 * XREFs of ?FindAllStateRepositoryTileChanges@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     wistd::__function::__func__lambda_ebea607d8ee569cb8bc9251c625d903f__void___cdecl(void)_::operator()
 * Callees:
 *     ??$_Construct_n@AEBUSecondaryTileUserDataChange@StateRepository@Internal@Windows@winrt@@@?$vector@USecondaryTileUserDataChange@StateRepository@Internal@Windows@winrt@@V?$allocator@USecondaryTileUserDataChange@StateRepository@Internal@Windows@winrt@@@std@@@std@@AEAAX_KAEBUSecondaryTileUserDataChange@StateRepository@Internal@Windows@winrt@@@Z
 *     ??$call@AEAV_lambda_82e706f0947699a712c09d0dbccfa460_@@@?$factory_cache_entry@USecondaryTileUser@StateRepository@Internal@Windows@winrt@@UISecondaryTileUserStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_82e706f0947699a712c09d0dbccfa460_@@@Z
 *     ??$WindowTabHostFoundPinnedSites@AEAI@WindowTabHostTelemetry@@SAXAEAI@Z
 *     ??0TileViewQueryFilter@StateRepository@Internal@Windows@winrt@@QEAA@XZ
 *     ??1?$vector@UIAsyncAction@Foundation@Windows@winrt@@V?$allocator@UIAsyncAction@Foundation@Windows@winrt@@@std@@@std@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ??R_lambda_82e706f0947699a712c09d0dbccfa460_@@QEBA@AEBUISecondaryTileUserStatics@StateRepository@Internal@Windows@winrt@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64618900@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?FindByUserAndGTChangeIdAndTileViewQueryFilter@TileView@StateRepository@Internal@Windows@winrt@@SA@AEBUUser@2345@_JAEBUTileViewQueryFilter@2345@@Z
 *     ?GestureSettings@?$consume_Windows_UI_Input_IGestureRecognizer@UIGestureRecognizer@Input@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW40Input@UI@Windows@3@@Z
 *     ?GetMany@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UTileView@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UTileView@StateRepository@Internal@45@@impl@winrt@@QEBA@IU?$array_view@UTileView@StateRepository@Internal@Windows@winrt@@@3@@Z
 *     ?Size@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UTileView@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UTileView@StateRepository@Internal@45@@impl@winrt@@QEBA@XZ
 *     ?UnregisterTileIfExists@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUguid@6@@Z
 *     ?WindowTabHostNewPinnedSite@WindowTabHostTelemetry@@SAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
void __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::FindAllStateRepositoryTileChanges(
        winrt::Windows::Internal::Shell::implementation::WindowTabHost *this)
{
  __int64 v2; // rcx
  __int64 v3; // r15
  signed int v4; // eax
  unsigned int v5; // edx
  __int64 *v6; // r13
  __int64 *i; // r14
  __int64 v8; // rcx
  signed int v9; // eax
  __int64 v10; // rcx
  signed int v11; // eax
  __int64 v12; // rcx
  signed int v13; // eax
  _QWORD *v14; // rdi
  _QWORD *j; // rbx
  unsigned int v16; // eax
  unsigned int v17; // edx
  __int64 *v18; // rdi
  __int64 *v19; // r14
  int v20; // ebx
  volatile signed __int32 *v21; // r15
  __int64 v22; // rcx
  signed int v23; // eax
  __int64 v24; // rcx
  signed int v25; // eax
  const char *v26; // r9
  unsigned int v27; // [rsp+20h] [rbp-128h] BYREF
  volatile signed __int32 *v28; // [rsp+28h] [rbp-120h] BYREF
  winrt::impl::implements_delegate_base *v29; // [rsp+30h] [rbp-118h] BYREF
  int v30; // [rsp+38h] [rbp-110h] BYREF
  unsigned int v31; // [rsp+40h] [rbp-108h] BYREF
  __int128 v32; // [rsp+48h] [rbp-100h]
  __int64 v33; // [rsp+58h] [rbp-F0h] BYREF
  __int64 *v34; // [rsp+60h] [rbp-E8h] BYREF
  __int64 *v35; // [rsp+68h] [rbp-E0h] BYREF
  struct IUnknown v36; // [rsp+70h] [rbp-D8h] BYREF
  volatile signed __int32 *v37; // [rsp+78h] [rbp-D0h] BYREF
  __int128 v38; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v39; // [rsp+90h] [rbp-B8h]
  __int128 v40; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-A0h]
  __m128i v42; // [rsp+B0h] [rbp-98h] BYREF
  signed int v43; // [rsp+C0h] [rbp-88h] BYREF
  signed int v44; // [rsp+C4h] [rbp-84h] BYREF
  signed int v45; // [rsp+C8h] [rbp-80h] BYREF
  __int64 v46; // [rsp+D0h] [rbp-78h] BYREF
  RTL_SRWLOCK *v47; // [rsp+D8h] [rbp-70h] BYREF
  __int64 *v48[4]; // [rsp+E0h] [rbp-68h] BYREF
  __m128i v49; // [rsp+100h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_64618900>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64618900>::GetImpl'::`2'::impl);
  try
  {
    v30 = 0;
    v3 = *((_QWORD *)this + 60);
    v37 = (volatile signed __int32 *)*((_QWORD *)this + 61);
    v46 = v3;
    v48[0] = (__int64 *)((char *)this + 456);
    v48[1] = &v46;
    v48[2] = &qword_18095E308;
    _InterlockedIncrement64(&qword_18095E308);
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::SecondaryTileUser,winrt::Windows::Internal::StateRepository::ISecondaryTileUserStatics> )
    {
      _lambda_82e706f0947699a712c09d0dbccfa460_::operator()(
        v48,
        &v34,
        (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::StateRepository::SecondaryTileUser,winrt::Windows::Internal::StateRepository::ISecondaryTileUserStatics>);
      _InterlockedDecrement64(&qword_18095E308);
    }
    else
    {
      _InterlockedDecrement64(&qword_18095E308);
      winrt::impl::factory_cache_entry<winrt::Windows::Internal::StateRepository::SecondaryTileUser,winrt::Windows::Internal::StateRepository::ISecondaryTileUserStatics>::call<_lambda_82e706f0947699a712c09d0dbccfa460_ &>(
        v2,
        &v34,
        v48);
    }
    v29 = 0LL;
    v27 = 0;
    v31 = 0;
    v32 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*v34 + 56))(v34, &v27);
    winrt::check_hresult((signed int *)&v33, v4, &v31);
    v40 = 0LL;
    v41 = 0LL;
    std::vector<winrt::Windows::Internal::StateRepository::SecondaryTileUserDataChange>::_Construct_n<winrt::Windows::Internal::StateRepository::SecondaryTileUserDataChange const &>(
      (winrt::impl::implements_delegate_base ***)&v40,
      v27,
      &v29);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v29);
    v49.m128i_i64[0] = v40;
    v49.m128i_i32[2] = (__int64)(*((_QWORD *)&v40 + 1) - v40) >> 3;
    winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::StateRepository::TileView>,winrt::Windows::Internal::StateRepository::TileView>::GetMany(
      &v34,
      v5,
      &v49);
    v6 = (__int64 *)*((_QWORD *)&v40 + 1);
    for ( i = (__int64 *)v40; i != v6; ++i )
    {
      v33 = 0LL;
      v8 = *i;
      v31 = 0;
      v32 = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 48LL))(v8, &v33);
      winrt::check_hresult(&v43, v9, &v31);
      if ( v3 < v33 )
      {
        v3 = v33;
      }
      v27 = 0;
      v10 = *i;
      v31 = 0;
      v32 = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 64LL))(v10, &v27);
      winrt::check_hresult(&v44, v11, &v31);
      if ( v27 == 3 )
      {
        v49 = 0LL;
        v12 = *i;
        v31 = 0;
        v32 = 0LL;
        v13 = (*(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v12 + 80LL))(v12, &v49);
        winrt::check_hresult((signed int *)&v28, v13, &v31);
        wil::AcquireSRWLockExclusive(&v47, (RTL_SRWLOCK *)this + 82);
        v14 = (_QWORD *)*((_QWORD *)this + 84);
        for ( j = (_QWORD *)*v14; j != v14; j = (_QWORD *)*j )
        {
          winrt::Windows::Internal::Shell::implementation::WindowData::UnregisterTileIfExists(
            (winrt::Windows::Internal::Shell::implementation::WindowData *)(j + 3),
            (const struct winrt::guid *)&v49);
        }
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v47);
      }
    }
    *((_QWORD *)this + 60) = v3;
    winrt::Windows::Internal::StateRepository::TileViewQueryFilter::TileViewQueryFilter(&v36);
    v27 = 2;
    winrt::impl::consume_Windows_UI_Input_IGestureRecognizer<winrt::Windows::UI::Input::IGestureRecognizer>::GestureSettings(
      (__int64 *)&v36,
      &v27);
    winrt::Windows::Internal::StateRepository::TileView::FindByUserAndGTChangeIdAndTileViewQueryFilter(
      (const struct winrt::Windows::Internal::StateRepository::User *)&v35,
      (__int64 *)this + 57,
      *((const struct winrt::Windows::Internal::StateRepository::TileViewQueryFilter **)this + 61),
      (__int64 *)&v36);
    v29 = 0LL;
    v16 = winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::StateRepository::TileView>,winrt::Windows::Internal::StateRepository::TileView>::Size((__int64 *)&v35);
    v38 = 0LL;
    v39 = 0LL;
    std::vector<winrt::Windows::Internal::StateRepository::SecondaryTileUserDataChange>::_Construct_n<winrt::Windows::Internal::StateRepository::SecondaryTileUserDataChange const &>(
      (winrt::impl::implements_delegate_base ***)&v38,
      v16,
      &v29);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v29);
    v42.m128i_i64[0] = v38;
    v42.m128i_i32[2] = (__int64)(*((_QWORD *)&v38 + 1) - v38) >> 3;
    winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::StateRepository::TileView>,winrt::Windows::Internal::StateRepository::TileView>::GetMany(
      &v35,
      v17,
      &v42);
    v19 = (__int64 *)*((_QWORD *)&v38 + 1);
    v18 = (__int64 *)v38;
    v20 = v30;
    v21 = v37;
    while ( v18 != v19 )
    {
      v28 = 0LL;
      v22 = *v18;
      v31 = 0;
      v32 = 0LL;
      v23 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v22 + 328LL))(v22, &v28);
      winrt::check_hresult(&v45, v23, &v31);
      if ( (__int64)v21 < (__int64)v28 )
      {
        v21 = v28;
      }
      v29 = 0LL;
      v24 = *v18;
      v31 = 0;
      v32 = 0LL;
      v25 = (*(__int64 (__fastcall **)(__int64, winrt::impl::implements_delegate_base **))(*(_QWORD *)v24 + 320LL))(
              v24,
              &v29);
      winrt::check_hresult((signed int *)&v37, v25, &v31);
      v28 = (volatile signed __int32 *)v29;
      if ( winrt::operator==((__int64 *)&v28, (char *)L"Microsoft.MicrosoftEdge.Stable_8wekyb3d8bbwe!App")
        || winrt::operator==((__int64 *)&v28, (char *)L"Microsoft.MicrosoftEdge.Beta_8wekyb3d8bbwe!App")
        || winrt::operator==((__int64 *)&v28, (char *)L"Microsoft.MicrosoftEdge.Dev_8wekyb3d8bbwe!App")
        || winrt::operator==((__int64 *)&v28, (char *)L"Microsoft.MicrosoftEdge.Canary_8wekyb3d8bbwe!App")
        || winrt::operator==((__int64 *)&v28, (char *)L"Microsoft.MicrosoftEdge.Internal_8wekyb3d8bbwe!App") )
      {
        v30 = ++v20;
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v28);
      ++v18;
    }
    *((_QWORD *)this + 61) = v21;
    std::vector<winrt::Windows::Foundation::IAsyncAction>::~vector<winrt::Windows::Foundation::IAsyncAction>((__int64)&v38);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v35);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v36);
    std::vector<winrt::Windows::Foundation::IAsyncAction>::~vector<winrt::Windows::Foundation::IAsyncAction>((__int64)&v40);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v34);
    if ( *((_BYTE *)this + 912) )
    {
      WindowTabHostTelemetry::WindowTabHostFoundPinnedSites<unsigned int &>(&v30);
      *((_BYTE *)this + 912) = 0;
    }
    else if ( v20 )
    {
      WindowTabHostTelemetry::WindowTabHostNewPinnedSite();
    }
  }
  catch ( ... )
  {
    v27 = wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x23F,
            (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
            v26);
    WindowTabHostTelemetry::WindowTabHostFindTileNotificationsFailed<long>((int *)&v27);
  }
}
