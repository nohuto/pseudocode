/*
 * XREFs of ??$StartWithCorrelationVector@AEAPEAUIUnknown@@AEAPEAUIShellItem@@@DefViewSearchNavigate@FileExplorerTelemetry@@SA?AV01@PEBDAEAPEAUIUnknown@@AEAPEAUIShellItem@@@Z
 * Callers:
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QEAAXPEBDPEAUIUnknown@@1@Z
 */

// Hidden C++ exception states: #wind=1
FileExplorerTelemetry::DefViewSearchNavigate *__fastcall FileExplorerTelemetry::DefViewSearchNavigate::StartWithCorrelationVector<IUnknown * &,IShellItem * &>(
        FileExplorerTelemetry::DefViewSearchNavigate *this,
        char *a2,
        struct IUnknown **a3,
        struct IUnknown **a4)
{
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"DefViewSearchNavigate");
  *(_QWORD *)this = &FileExplorerTelemetry::DefViewSearchNavigate::`vftable';
  FileExplorerTelemetry::DefViewSearchNavigate::StartActivityWithCorrelationVector(this, a2, *a3, *a4);
  return this;
}
