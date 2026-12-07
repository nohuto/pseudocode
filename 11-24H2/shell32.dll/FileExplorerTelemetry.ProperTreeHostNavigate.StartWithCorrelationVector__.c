/*
 * XREFs of ??$StartWithCorrelationVector@$$V@ProperTreeHostNavigate@FileExplorerTelemetry@@SA?AV01@PEBD@Z
 * Callers:
 *     ??0NavigateToAsyncWorkItem@CProperTreeHost@@QEAA@PEAUIUnknown@@@Z
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivityWithCorrelationVector@ProperTreeHostNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z
 */

FileExplorerTelemetry::ProperTreeHostNavigate *__fastcall FileExplorerTelemetry::ProperTreeHostNavigate::StartWithCorrelationVector<>(
        FileExplorerTelemetry::ProperTreeHostNavigate *this,
        char *a2)
{
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"ProperTreeHostNavigate");
  *(_QWORD *)this = &FileExplorerTelemetry::ProperTreeHostNavigate::`vftable';
  FileExplorerTelemetry::ProperTreeHostNavigate::StartActivityWithCorrelationVector(this, a2);
  return this;
}
