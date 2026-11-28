/*
 * XREFs of wil::details::ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___::_ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___ @ 0x1803418C4
 * Callers:
 *     _CSoftLandingXmlParser::BuildQueryList_::_1_::dtor$1 @ 0x1803C2FE6 (_CSoftLandingXmlParser--BuildQueryList_--_1_--dtor$1.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180334764 (-Stop@-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___::_ScopeExitFn__lambda_23bdd97d8c8de33653a315ffa89be47f___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    if ( **(int **)a1 < 0 )
      (*(void (__fastcall **)(_QWORD))(***(_QWORD ***)(a1 + 8) + 64LL))(**(_QWORD **)(a1 + 8));
    wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      *(__int64 **)(a1 + 16),
      **(_DWORD **)a1);
  }
}
