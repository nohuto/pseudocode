/*
 * XREFs of ??1?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18008E6C0
 * Callers:
 *     ??1ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAA@XZ @ 0x18008CE50 (--1ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1DefViewSearchNavigate@FileExplorerTelemetry@@QEAA@XZ @ 0x1802DAE10 (--1DefViewSearchNavigate@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1SetShowRecommendations@FileExplorerTelemetry@@QEAA@XZ @ 0x1804D0DC0 (--1SetShowRecommendations@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1SendTo@FileExplorerTelemetry@@QEAA@XZ @ 0x1804D4FE4 (--1SendTo@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1ShellNewContextFileCreate@FileExplorerTelemetry@@QEAA@XZ @ 0x1804E74A4 (--1ShellNewContextFileCreate@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1SetAadAccountAttached@FileExplorerTelemetry@@QEAA@XZ @ 0x1805CE784 (--1SetAadAccountAttached@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1SetShowCloudFilesInQuickAccess@FileExplorerTelemetry@@QEAA@XZ @ 0x1805CE7B0 (--1SetShowCloudFilesInQuickAccess@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1SetShowFrequent@FileExplorerTelemetry@@QEAA@XZ @ 0x1805CE7DC (--1SetShowFrequent@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1SetShowRecent@FileExplorerTelemetry@@QEAA@XZ @ 0x1805CE808 (--1SetShowRecent@FileExplorerTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180033234 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18008E6F8 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Para_ea_18008E6F8.c)
 */

__int64 __fastcall wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 288));
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 280);
  return wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 8);
}
