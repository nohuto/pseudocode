/*
 * XREFs of ??1SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x1802A3890
 * Callers:
 *     ??0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z @ 0x1802A34E8 (--0CTargetFileRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z.c)
 *     ??1CTargetFileRequest@@UEAA@XZ @ 0x1802A3840 (--1CTargetFileRequest@@UEAA@XZ.c)
 *     _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$3 @ 0x1803BFA3B (_CTargetFileRequest--CTargetFileRequest_--_1_--dtor$3.c)
 *     _CTargetFileRequest::CTargetFileRequest_::_1_::dtor$6 @ 0x1803BFA83 (_CTargetFileRequest--CTargetFileRequest_--_1_--dtor$6.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18028BE94 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall FilePickerTelemetryDesktop::SaveFileToPickerProvider::~SaveFileToPickerProvider(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&FilePickerTelemetryDesktop::SaveFileToPickerProvider::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
