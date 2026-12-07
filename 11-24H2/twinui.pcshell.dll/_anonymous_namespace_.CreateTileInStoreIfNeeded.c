/*
 * XREFs of _anonymous_namespace_::CreateTileInStoreIfNeeded
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerRequestPinItem_
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ??$as@UISecondaryTilePrivate@StartScreen@UI@Internal@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@6@$0A@@impl@winrt@@YA?AUISecondaryTilePrivate@StartScreen@UI@Internal@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AppUserModelId@?$consume_Windows_ApplicationModel_IAppInfo@UIAppInfo@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_0db48bff4c1734ce5f506a54ee1d27c9_::__lambda_0db48bff4c1734ce5f506a54ee1d27c9_
 */

// Hidden C++ exception states: #wind=5
__m128i *__fastcall anonymous_namespace_::CreateTileInStoreIfNeeded(__m128i *a1, __int128 *a2, __int64 *a3)
{
  volatile signed __int32 **v6; // rax
  volatile signed __int32 *v7; // rdx
  volatile signed __int32 *v8; // rbx
  signed int v9; // eax
  signed int v10; // eax
  char **v11; // rax
  __int64 v12; // rdx
  __m128i *v14; // [rsp+20h] [rbp-39h] BYREF
  volatile signed __int32 *v15; // [rsp+28h] [rbp-31h] BYREF
  signed int v16; // [rsp+30h] [rbp-29h] BYREF
  __m128i v17; // [rsp+38h] [rbp-21h] BYREF
  __m128i si128; // [rsp+48h] [rbp-11h]
  __int64 v19; // [rsp+58h] [rbp-1h] BYREF
  void *v20; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v21; // [rsp+70h] [rbp+17h]
  __int64 *v22; // [rsp+88h] [rbp+2Fh]

  v14 = a1;
  v22 = a3;
  v15 = 0LL;
  if ( *a3 )
  {
    v6 = (volatile signed __int32 **)winrt::impl::consume_Windows_ApplicationModel_IAppInfo<winrt::Windows::ApplicationModel::IAppInfo>::AppUserModelId(
                                       a3,
                                       &v14);
    if ( &v15 != v6 )
    {
      v7 = *v6;
      *v6 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach(&v15, v7);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v14);
    winrt::impl::as<winrt::Windows::Internal::UI::StartScreen::ISecondaryTilePrivate,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v14,
      (__int64 (__fastcall ***)(_QWORD, void *, _QWORD **))*a3);
    LODWORD(v20) = 0;
    v21 = 0LL;
    v8 = (volatile signed __int32 *)v14;
    v9 = (*(__int64 (__fastcall **)(__m128i *))(v14->m128i_i64[0] + 96))(v14);
    winrt::check_hresult(&v16, v9, (unsigned int *)&v20);
    LODWORD(v20) = 0;
    v21 = 0LL;
    v10 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 104LL))(v8);
    winrt::check_hresult(&v16, v10, (unsigned int *)&v20);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
  }
  v11 = std::wstring::wstring((char **)&v20, a2);
  v17 = *(__m128i *)v11;
  si128 = *((__m128i *)v11 + 1);
  v11[2] = 0LL;
  v11[3] = (char *)7;
  *(_WORD *)v11 = 0;
  winrt::hstring::hstring((winrt::hstring *)&v19, (const struct winrt::hstring *)&v15);
  *a1 = v17;
  a1[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v17.m128i_i16[0] = 0;
  v12 = v19;
  v19 = 0LL;
  a1[2].m128i_i64[0] = v12;
  a1[2].m128i_i8[8] = 1;
  lambda_0db48bff4c1734ce5f506a54ee1d27c9_::__lambda_0db48bff4c1734ce5f506a54ee1d27c9_((volatile signed __int32 **)&v17);
  std::wstring::_Tidy_deallocate(&v20);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a3);
  return a1;
}
