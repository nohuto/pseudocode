/*
 * XREFs of ??1DefViewSearchNavigate@FileExplorerTelemetry@@QEAA@XZ
 * Callers:
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ
 *     _CDefView::_NavigateTextFilter_::_1_::dtor$2
 *     _CDefView::_SearchOnTextFilter_::_1_::dtor$2
 * Callees:
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall FileExplorerTelemetry::DefViewSearchNavigate::~DefViewSearchNavigate(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&FileExplorerTelemetry::DefViewSearchNavigate::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
