/*
 * XREFs of _lambda_0db48bff4c1734ce5f506a54ee1d27c9_::operator()
 * Callers:
 *     wil::details::lambda_call__lambda_0db48bff4c1734ce5f506a54ee1d27c9___::_lambda_call__lambda_0db48bff4c1734ce5f506a54ee1d27c9___
 * Callees:
 *     ??$?RAEBUISecondaryTileStaticsPrivate@StartScreen@UI@Internal@Windows@winrt@@@_lambda_510f073dcdc03c242fdf061cb60c9f3e_@@QEBA?A_PAEBUISecondaryTileStaticsPrivate@StartScreen@UI@Internal@Windows@winrt@@@Z
 *     ??$call@AEAV_lambda_510f073dcdc03c242fdf061cb60c9f3e_@@@?$factory_cache_entry@USecondaryTile@StartScreen@UI@Windows@winrt@@UISecondaryTileStaticsPrivate@23Internal@45@@impl@winrt@@QEAA?A_PAEAV_lambda_510f073dcdc03c242fdf061cb60c9f3e_@@@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_0db48bff4c1734ce5f506a54ee1d27c9_::operator()(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rbx
  signed int v6; // eax
  unsigned int v7; // [rsp+20h] [rbp-48h] BYREF
  __int128 v8; // [rsp+28h] [rbp-40h]
  _QWORD v9[6]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  signed int v11; // [rsp+70h] [rbp+8h] BYREF
  winrt::impl::implements_delegate_base *v12; // [rsp+78h] [rbp+10h] BYREF

  try
  {
    if ( a1[4] )
    {
      _InterlockedIncrement64(&qword_180949A58);
      if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::StartScreen::SecondaryTile,winrt::Windows::Internal::UI::StartScreen::ISecondaryTileStaticsPrivate> )
      {
        _lambda_510f073dcdc03c242fdf061cb60c9f3e_::operator()<winrt::Windows::Internal::UI::StartScreen::ISecondaryTileStaticsPrivate const &>(
          (__int64)a1,
          &v12);
        _InterlockedDecrement64(&qword_180949A58);
      }
      else
      {
        _InterlockedDecrement64(&qword_180949A58);
        winrt::impl::factory_cache_entry<winrt::Windows::UI::StartScreen::SecondaryTile,winrt::Windows::Internal::UI::StartScreen::ISecondaryTileStaticsPrivate>::call<_lambda_510f073dcdc03c242fdf061cb60c9f3e_ &>(
          (__int64)a1,
          &v12);
      }
      v5 = a1[4];
      winrt::param::hstring::hstring((__int64)v9, a1);
      v7 = 0;
      v8 = 0LL;
      v6 = (*(__int64 (__fastcall **)(winrt::impl::implements_delegate_base *, _QWORD, __int64))(*(_QWORD *)v12 + 72LL))(
             v12,
             v9[0],
             v5);
      winrt::check_hresult(&v11, v6, &v7);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2AA,
      (__int64)"pcshell\\twinui\\pinmanager\\lib\\PinManager.cpp",
      a4);
  }
}
