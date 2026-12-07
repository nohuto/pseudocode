/*
 * XREFs of ??1DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAA@XZ
 * Callers:
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z
 *     _CListViewHost::PositionSelectedItemsFromMove_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall DesktopIconLayoutTelemetry::DesktopIconMoves::~DesktopIconMoves(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&DesktopIconLayoutTelemetry::DesktopIconMoves::`vftable';
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
