/*
 * XREFs of ??$StartWithCorrelationVector@$$V@ProperTreeHostNavigate@FileExplorerTelemetry@@SA?AV01@PEBD@Z @ 0x1801AC19C
 * Callers:
 *     ??0NavigateToAsyncWorkItem@CProperTreeHost@@QEAA@PEAUIUnknown@@@Z @ 0x18036F220 (--0NavigateToAsyncWorkItem@CProperTreeHost@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x1803797BC (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180083C8C (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivityWithCorrelationVector@ProperTreeHostNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z @ 0x1801AC1E4 (-StartActivityWithCorrelationVector@ProperTreeHostNavigate@FileExplorerTelemetry@@QEAAXPEBD@Z.c)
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
