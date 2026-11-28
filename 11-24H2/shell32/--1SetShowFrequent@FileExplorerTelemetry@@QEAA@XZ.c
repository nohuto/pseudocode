/*
 * XREFs of ??1SetShowFrequent@FileExplorerTelemetry@@QEAA@XZ @ 0x1805B7F34
 * Callers:
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1805C0DD0 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     _HomeFolderSettings::SetShowFrequent_::_1_::dtor$0 @ 0x1805F56B1 (_HomeFolderSettings--SetShowFrequent_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801B4E68 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_P.c)
 */

void __fastcall FileExplorerTelemetry::SetShowFrequent::~SetShowFrequent(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&FileExplorerTelemetry::SetShowFrequent::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
