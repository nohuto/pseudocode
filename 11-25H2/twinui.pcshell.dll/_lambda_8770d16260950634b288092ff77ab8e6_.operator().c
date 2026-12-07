/*
 * XREFs of _lambda_8770d16260950634b288092ff77ab8e6_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_8770d16260950634b288092ff77ab8e6__long___cdecl(void)_::operator()
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??R?$_Func_class@XUDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@QEBAXUDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?EnsureDashboardExtensionCreated@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUDashboardExtension@Dashboard@3UI@WindowsUdk@6@AEAUguid@6@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_8770d16260950634b288092ff77ab8e6_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v3; // r9
  __m128i v4; // xmm0
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rbx
  const char *v8; // r9
  __int64 result; // rax
  winrt::impl::implements_delegate_base *v10; // [rsp+20h] [rbp-28h] BYREF
  __int128 v11; // [rsp+28h] [rbp-20h] BYREF
  winrt::impl::implements_delegate_base *v12[2]; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl) )
    {
      v2 = *a1;
      wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v11, *a1 + 16);
      v10 = 0LL;
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)&v2[18], (__int64 *)&v10);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v11);
    }
    v3 = *a1;
    LOBYTE(v3[33].Ptr) = 1;
    v4 = *(__m128i *)((char *)a1[1][7].Ptr + 152);
    v5 = HIWORD(*((_QWORD *)a1[1][7].Ptr + 19));
    v6 = HIDWORD(*((_QWORD *)a1[1][7].Ptr + 19));
    LODWORD(v11) = _mm_cvtsi128_si32(v4);
    WORD2(v11) = v6;
    WORD3(v11) = v5;
    v4.m128i_i64[0] = _mm_srli_si128(v4, 8).m128i_u64[0];
    BYTE8(v11) = v4.m128i_i8[0];
    BYTE9(v11) = v4.m128i_i8[1];
    BYTE10(v11) = v4.m128i_i8[2];
    BYTE11(v11) = v4.m128i_i8[3];
    BYTE12(v11) = v4.m128i_i8[4];
    BYTE13(v11) = v4.m128i_i8[5];
    BYTE14(v11) = v4.m128i_i8[6];
    HIBYTE(v11) = v4.m128i_i8[7];
    winrt::Windows::Internal::Shell::implementation::DashboardManager::EnsureDashboardExtensionCreated(
      (__int64)v3,
      v12,
      &v11);
    if ( v12[0] && (v7 = (__int64)a1[2], *(_QWORD *)(v7 + 56)) )
    {
      v10 = v12[0];
      winrt::Windows::Foundation::IUnknown::add_ref(&v10);
      std::_Func_class<void,winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension>::operator()(
        v7,
        (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
    }
    else
    {
      LODWORD(a1[3]->Ptr) = -2147023728;
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v12);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAEF,
                           (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
                           v8);
  }
  return result;
}
