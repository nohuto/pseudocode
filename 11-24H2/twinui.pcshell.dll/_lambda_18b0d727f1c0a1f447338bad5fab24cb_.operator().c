/*
 * XREFs of _lambda_18b0d727f1c0a1f447338bad5fab24cb_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_18b0d727f1c0a1f447338bad5fab24cb__long___cdecl(void)_::operator()
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??R?$_Func_class@XUDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@QEBAXUDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?EnsureDashboardExtensionCreated@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AUDashboardExtension@Dashboard@3UI@WindowsUdk@6@AEAUguid@6@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_18b0d727f1c0a1f447338bad5fab24cb_::operator()(__int64 a1)
{
  __m128i v2; // xmm0
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdi
  const char *v7; // r9
  __int64 result; // rax
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  winrt::impl::implements_delegate_base *v10[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *(__m128i *)(*(_QWORD *)(*(_QWORD *)a1 + 56LL) + 152LL);
  v3 = HIWORD(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 56LL) + 152LL));
  v4 = HIDWORD(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 56LL) + 152LL));
  LODWORD(v9) = _mm_cvtsi128_si32(v2);
  WORD2(v9) = v4;
  WORD3(v9) = v3;
  v2.m128i_i64[0] = _mm_srli_si128(v2, 8).m128i_u64[0];
  BYTE8(v9) = v2.m128i_i8[0];
  BYTE9(v9) = v2.m128i_i8[1];
  BYTE10(v9) = v2.m128i_i8[2];
  BYTE11(v9) = v2.m128i_i8[3];
  BYTE12(v9) = v2.m128i_i8[4];
  BYTE13(v9) = v2.m128i_i8[5];
  BYTE14(v9) = v2.m128i_i8[6];
  HIBYTE(v9) = v2.m128i_i8[7];
  v5 = *(_QWORD *)(a1 + 8);
  try
  {
    winrt::Windows::Internal::Shell::implementation::DashboardManager::EnsureDashboardExtensionCreated(v5, v10, &v9);
    if ( v10[0] && (v6 = *(_QWORD *)(a1 + 16), *(_QWORD *)(v6 + 56)) )
    {
      *(winrt::impl::implements_delegate_base **)&v9 = v10[0];
      winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)&v9);
      std::_Func_class<void,winrt::WindowsUdk::UI::Shell::Dashboard::DashboardExtension>::operator()(
        v6,
        (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v9);
    }
    else
    {
      **(_DWORD **)(a1 + 24) = -2147023728;
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v10);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAD7,
                           (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
                           v7);
  }
  return result;
}
