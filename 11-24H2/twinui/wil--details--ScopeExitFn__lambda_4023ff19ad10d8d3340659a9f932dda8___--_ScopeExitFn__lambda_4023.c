/*
 * XREFs of wil::details::ScopeExitFn__lambda_4023ff19ad10d8d3340659a9f932dda8___::_ScopeExitFn__lambda_4023ff19ad10d8d3340659a9f932dda8___ @ 0x180338308
 * Callers:
 *     __lambda_6aea20c2a354433a4a851e4dcd1f7903_::operator()_::_1_::dtor$1 @ 0x1803C2E31 (__lambda_6aea20c2a354433a4a851e4dcd1f7903_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180334764 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18033D394 (-_UnregisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_4023ff19ad10d8d3340659a9f932dda8___::_ScopeExitFn__lambda_4023ff19ad10d8d3340659a9f932dda8___(
        __int64 a1)
{
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v2; // rcx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v2 = **(Windows::Internal::UI::SoftLanding::CSoftLandingPresenter ***)a1;
    if ( *((_QWORD *)v2 + 8) )
    {
      v3 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterUIAElement(v2);
      if ( v3 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x397,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v3);
    }
    wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      *(__int64 **)(a1 + 8),
      0);
  }
}
