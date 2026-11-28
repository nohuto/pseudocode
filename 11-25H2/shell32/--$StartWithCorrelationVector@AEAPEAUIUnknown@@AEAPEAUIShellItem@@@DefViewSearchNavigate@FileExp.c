/*
 * XREFs of ??$StartWithCorrelationVector@AEAPEAUIUnknown@@AEAPEAUIShellItem@@@DefViewSearchNavigate@FileExplorerTelemetry@@SA?AV01@PEBDAEAPEAUIUnknown@@AEAPEAUIShellItem@@@Z @ 0x1802D8268
 * Callers:
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ @ 0x1802F6DB0 (-_NavigateTextFilter@CDefView@@AEAAJXZ.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1802F7EAC (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18008EA40 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0I.c)
 *     ?StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QEAAXPEBDPEAUIUnknown@@1@Z @ 0x1802F0938 (-StartActivityWithCorrelationVector@DefViewSearchNavigate@FileExplorerTelemetry@@QEAAXPEBDPEAUIU.c)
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
