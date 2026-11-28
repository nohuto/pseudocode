/*
 * XREFs of _Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Dismiss_::_1_::catch$49 @ 0x1803C29B9
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x18020D47C (-to_hresult@winrt@@YA-AUhresult@1@XZ.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Dismiss_::_1_::catch_49(
        __int64 a1,
        __int64 a2)
{
  const char *v3; // r9

  v3 = (const char *)(unsigned int)*winrt::to_hresult((_DWORD *)(a2 + 32));
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      *(wil::details::in1diag3 **)(a2 + 520),
      (void *)0x835,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v3);
  return 0LL;
}
