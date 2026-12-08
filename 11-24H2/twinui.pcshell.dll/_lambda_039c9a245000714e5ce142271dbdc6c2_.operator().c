/*
 * XREFs of _lambda_039c9a245000714e5ce142271dbdc6c2_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_039c9a245000714e5ce142271dbdc6c2__long___cdecl(void)_::operator()
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_ToggleDashboardUsingSwipe@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_039c9a245000714e5ce142271dbdc6c2_::operator()(_QWORD *a1)
{
  __m128 v2; // xmm2
  __m128 v3; // xmm1
  __int64 v4; // rcx
  signed int v5; // eax
  __int64 v6; // rbx
  __int64 v7; // rbx
  const char *v8; // r9
  __int64 result; // rax
  unsigned int v10; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  signed int v13; // [rsp+60h] [rbp+8h] BYREF
  struct IUnknown v14; // [rsp+68h] [rbp+10h] BYREF
  volatile signed __int32 *v15; // [rsp+70h] [rbp+18h] BYREF
  volatile signed __int32 *v16; // [rsp+78h] [rbp+20h] BYREF

  v2 = (__m128)COERCE_UNSIGNED_INT((float)*(int *)(a1[1] + 4LL));
  v3 = (__m128)COERCE_UNSIGNED_INT((float)*(int *)a1[1]);
  v4 = *(_QWORD *)(*a1 + 152LL);
  v10 = 0;
  v11 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v4 + 88LL))(
         v4,
         _mm_unpacklo_ps(v3, v2).m128_u64[0]);
  try
  {
    winrt::check_hresult(&v13, v5, &v10);
    v6 = *(_QWORD *)(a1[2] + 56LL);
    v15 = (volatile signed __int32 *)v6;
    if ( v6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 320));
    }
    tip2::details::shared_data<1,0,0>::begin_update(v6 + 8);
    *(_BYTE *)(v6 + 280) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>(&v15);
    v14.lpVtbl = 0LL;
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)(*a1 + 152LL), &v14);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v14);
    v7 = *(_QWORD *)(a1[2] + 56LL);
    v16 = (volatile signed __int32 *)v7;
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 320));
    }
    tip2::details::shared_data<1,0,0>::begin_update(v7 + 8);
    *(_BYTE *)(v7 + 275) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>::~test_data_control<tip2::details::merged_data<_tip_ToggleDashboardUsingSwipe,_tip_ToggleDashboardUsingSwipe>>(&v16);
    if ( *(_DWORD *)(a1[2] + 32LL) )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1[2] + 8LL));
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4F3,
                           (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
                           v8);
  }
  return result;
}
