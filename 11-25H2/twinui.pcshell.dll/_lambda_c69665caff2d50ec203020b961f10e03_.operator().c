/*
 * XREFs of _lambda_c69665caff2d50ec203020b961f10e03_::operator()
 * Callers:
 *     wil::details::lambda_call__lambda_c69665caff2d50ec203020b961f10e03___::_lambda_call__lambda_c69665caff2d50ec203020b961f10e03___
 * Callees:
 *     ??$get_activation_factory@USecondaryTile@StartScreen@UI@Windows@winrt@@UISecondaryTileStaticsPrivate@23Internal@45@@winrt@@YA?A_PXZ
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_c69665caff2d50ec203020b961f10e03_::operator()(_QWORD *a1)
{
  __int64 v2; // rbx
  signed int v3; // eax
  const char *v4; // r9
  unsigned int v5; // [rsp+20h] [rbp-48h] BYREF
  __int128 v6; // [rsp+28h] [rbp-40h]
  _QWORD v7[6]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  signed int v9; // [rsp+70h] [rbp+8h] BYREF
  winrt::impl::implements_delegate_base *v10; // [rsp+78h] [rbp+10h] BYREF

  if ( a1[4] )
  {
    try
    {
      winrt::get_activation_factory<winrt::Windows::UI::StartScreen::SecondaryTile,winrt::Windows::Internal::UI::StartScreen::ISecondaryTileStaticsPrivate>(&v10);
      v2 = a1[4];
      winrt::param::hstring::hstring((__int64)v7, a1);
      v5 = 0;
      v6 = 0LL;
      v3 = (*(__int64 (__fastcall **)(winrt::impl::implements_delegate_base *, _QWORD, __int64))(*(_QWORD *)v10 + 72LL))(
             v10,
             v7[0],
             v2);
      winrt::check_hresult(&v9, v3, &v5);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x2A8,
        (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
        v4);
    }
  }
}
