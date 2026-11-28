/*
 * XREFs of ??1DefViewSearchNavigate@FileExplorerTelemetry@@QEAA@XZ @ 0x1802DAE10
 * Callers:
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ @ 0x1802F6DB0 (-_NavigateTextFilter@CDefView@@AEAAJXZ.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1802F7EAC (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     _CDefView::_NavigateTextFilter_::_1_::dtor$2 @ 0x180605E96 (_CDefView--_NavigateTextFilter_--_1_--dtor$2.c)
 *     _CDefView::_SearchOnTextFilter_::_1_::dtor$2 @ 0x180605EBA (_CDefView--_SearchOnTextFilter_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801AEB68 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_P.c)
 */

void __fastcall FileExplorerTelemetry::DefViewSearchNavigate::~DefViewSearchNavigate(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&FileExplorerTelemetry::DefViewSearchNavigate::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
