/*
 * XREFs of wil::details::ScopeExitFn__lambda_582f485a30688dd367d63a4fd04ddf4d___::_ScopeExitFn__lambda_582f485a30688dd367d63a4fd04ddf4d___ @ 0x18032DB60
 * Callers:
 *     _Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Activate_::_1_::dtor$1 @ 0x1803C2905 (_Windows--Internal--UI--WindowsTip--CWindowsTipPresenter--Activate_--_1_--dtor$1.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@@Z @ 0x180332FEC (-SetState@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJW4ItemState@SoftLanding@345@.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_582f485a30688dd367d63a4fd04ddf4d___::_ScopeExitFn__lambda_582f485a30688dd367d63a4fd04ddf4d___(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetState(*(_QWORD *)a1, 3LL);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x631,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v1);
  }
}
