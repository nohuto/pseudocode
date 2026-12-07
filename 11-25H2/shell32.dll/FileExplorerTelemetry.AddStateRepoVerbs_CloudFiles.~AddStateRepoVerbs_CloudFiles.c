/*
 * XREFs of ??1AddStateRepoVerbs_CloudFiles@FileExplorerTelemetry@@QEAA@XZ
 * Callers:
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ
 *     _CRegistryVerbArray::AddCloudFilesVerbs_::_1_::dtor$0
 * Callees:
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 */

void __fastcall FileExplorerTelemetry::AddStateRepoVerbs_CloudFiles::~AddStateRepoVerbs_CloudFiles(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&FileExplorerTelemetry::AddStateRepoVerbs_CloudFiles::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
