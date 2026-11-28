/*
 * XREFs of ??1DefViewSearchNavigate@FileExplorerTelemetry@@QEAA@XZ @ 0x1802D81C0
 * Callers:
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ @ 0x1802EFC5C (-_NavigateTextFilter@CDefView@@AEAAJXZ.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1802F0D38 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 *     _CDefView::_NavigateTextFilter_::_1_::dtor$2 @ 0x1805EF031 (_CDefView--_NavigateTextFilter_--_1_--dtor$2.c)
 *     _CDefView::_SearchOnTextFilter_::_1_::dtor$2 @ 0x1805EF055 (_CDefView--_SearchOnTextFilter_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801B4E68 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_P.c)
 */

void __fastcall FileExplorerTelemetry::DefViewSearchNavigate::~DefViewSearchNavigate(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&FileExplorerTelemetry::DefViewSearchNavigate::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
