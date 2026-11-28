/*
 * XREFs of ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@W4ShellItemParsingNameType@@@Z @ 0x1801F2B34
 * Callers:
 *     ?ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSourceContext@12@AEBUTraceOriginContext@2@@Z @ 0x1802DA688 (-ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSour.c)
 * Callees:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800AD2A0 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@AEAA@AEBVPiiSafeShellitemParsingName@@W4ShellItemParsingNameType@@@Z @ 0x1801F2B78 (--0PiiSafeShellitemParsingNameProperties@@AEAA@AEBVPiiSafeShellitemParsingName@@W4ShellItemParsi.c)
 */

// Hidden C++ exception states: #wind=1
PiiSafeShellitemParsingNameProperties *__fastcall PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
        PiiSafeShellitemParsingNameProperties *a1,
        __int64 a2,
        struct IShellItem *a3,
        unsigned int a4)
{
  PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(a1, a2, a4);
  if ( a3 )
    PiiSafeShellitemParsingNameProperties::PopulateBasicFields(a1, a3);
  return a1;
}
