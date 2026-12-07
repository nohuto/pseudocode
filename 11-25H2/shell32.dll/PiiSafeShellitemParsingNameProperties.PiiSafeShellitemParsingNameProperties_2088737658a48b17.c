/*
 * XREFs of ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@W4ShellItemParsingNameType@@@Z
 * Callers:
 *     ?ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSourceContext@12@AEBUTraceOriginContext@2@@Z
 * Callees:
 *     ??0PiiSafeShellitemParsingNameProperties@@AEAA@AEBVPiiSafeShellitemParsingName@@W4ShellItemParsingNameType@@@Z
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z
 */

// Hidden C++ exception states: #wind=1
PiiSafeShellitemParsingNameProperties *__fastcall PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
        PiiSafeShellitemParsingNameProperties *a1,
        const unsigned __int16 **a2,
        struct IShellItem *a3,
        const char *a4)
{
  PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties((__int64)a1, a2, (int)a4, a4);
  if ( a3 )
  {
    PiiSafeShellitemParsingNameProperties::PopulateBasicFields(a1, a3);
  }
  return a1;
}
