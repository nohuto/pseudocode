/*
 * XREFs of ??1Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAA@XZ @ 0x1804077F8
 * Callers:
 *     ?_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z @ 0x180409D08 (-_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z.c)
 *     _CCommonPlaceFolder::_QueryLinks_::_1_::dtor$0 @ 0x180607CA0 (_CCommonPlaceFolder--_QueryLinks_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180083DDC (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FavoritesTelemetry::Shell_Favorites_QueryLinksActivity::~Shell_Favorites_QueryLinksActivity(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&FavoritesTelemetry::Shell_Favorites_QueryLinksActivity::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
