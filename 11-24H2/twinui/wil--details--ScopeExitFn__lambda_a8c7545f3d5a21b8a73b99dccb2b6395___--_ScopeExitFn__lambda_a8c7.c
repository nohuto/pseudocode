/*
 * XREFs of wil::details::ScopeExitFn__lambda_a8c7545f3d5a21b8a73b99dccb2b6395___::_ScopeExitFn__lambda_a8c7545f3d5a21b8a73b99dccb2b6395___ @ 0x1803383AC
 * Callers:
 *     __lambda_6aea20c2a354433a4a851e4dcd1f7903_::operator()_::_1_::dtor$2 @ 0x1803C2E43 (__lambda_6aea20c2a354433a4a851e4dcd1f7903_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z @ 0x18033CE44 (-_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_a8c7545f3d5a21b8a73b99dccb2b6395___::_ScopeExitFn__lambda_a8c7545f3d5a21b8a73b99dccb2b6395___(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(*(_QWORD *)a1, 3LL);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x397,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v1);
  }
}
