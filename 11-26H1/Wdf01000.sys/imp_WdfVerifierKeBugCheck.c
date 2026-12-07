/*
 * XREFs of imp_WdfVerifierKeBugCheck
 * Callers:
 *     <none>
 * Callees:
 *     ?FxVerifierDriverReportedBugcheck@@YAXPEAU_FX_DRIVER_GLOBALS@@K_K111@Z
 */

void __fastcall __noreturn imp_WdfVerifierKeBugCheck(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        ULONG BugCheckCode,
        ULONG_PTR BugCheckParameter1,
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR BugCheckParameter4)
{
  FxVerifierDriverReportedBugcheck(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    BugCheckCode,
    BugCheckParameter1,
    BugCheckParameter2,
    BugCheckParameter3,
    BugCheckParameter4);
}
