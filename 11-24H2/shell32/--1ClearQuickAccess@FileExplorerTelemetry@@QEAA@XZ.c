/*
 * XREFs of ??1ClearQuickAccess@FileExplorerTelemetry@@QEAA@XZ @ 0x1805B7EB0
 * Callers:
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x1805BE754 (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     _HomeFolderSettings::Clear_::_1_::dtor$0 @ 0x1805F53BA (_HomeFolderSettings--Clear_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A9A80 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FileExplorerTelemetry::ClearQuickAccess::~ClearQuickAccess(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&FileExplorerTelemetry::ClearQuickAccess::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
