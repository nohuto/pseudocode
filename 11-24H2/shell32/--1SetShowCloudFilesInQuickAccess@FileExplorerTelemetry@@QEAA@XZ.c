/*
 * XREFs of ??1SetShowCloudFilesInQuickAccess@FileExplorerTelemetry@@QEAA@XZ @ 0x1805B7F08
 * Callers:
 *     ?SetShowCloudFilesInQuickAccess@HomeFolderSettings@@SAX_N@Z @ 0x1805C0CD0 (-SetShowCloudFilesInQuickAccess@HomeFolderSettings@@SAX_N@Z.c)
 *     _HomeFolderSettings::SetShowCloudFilesInQuickAccess_::_1_::dtor$0 @ 0x1805F569F (_HomeFolderSettings--SetShowCloudFilesInQuickAccess_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801B4E68 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_P.c)
 */

void __fastcall FileExplorerTelemetry::SetShowCloudFilesInQuickAccess::~SetShowCloudFilesInQuickAccess(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&FileExplorerTelemetry::SetShowCloudFilesInQuickAccess::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
