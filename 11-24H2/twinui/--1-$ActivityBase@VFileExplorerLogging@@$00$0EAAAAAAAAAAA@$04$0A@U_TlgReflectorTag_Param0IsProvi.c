/*
 * XREFs of ??1?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802897A0
 * Callers:
 *     ??1HostedApplicationTerminated@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x18028A1E4 (--1HostedApplicationTerminated@FilePickerTelemetryDesktop@@QEAA@XZ.c)
 *     ??1ShowPickerWindow@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x18028A210 (--1ShowPickerWindow@FilePickerTelemetryDesktop@@QEAA@XZ.c)
 *     ??1GetAllowedFileTypes@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x18029E934 (--1GetAllowedFileTypes@FilePickerTelemetryDesktop@@QEAA@XZ.c)
 *     ??1SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x1802A3890 (--1SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA@XZ.c)
 *     ??1PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x1802B9B2C (--1PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAA@XZ.c)
 *     ??1PersistLastLocation@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x1802C0F30 (--1PersistLastLocation@FilePickerTelemetryDesktop@@QEAA@XZ.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180035EF0 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800D7B0C (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderT.c)
 */

__int64 __fastcall wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 288));
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)(a1 + 280));
  return wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 8);
}
