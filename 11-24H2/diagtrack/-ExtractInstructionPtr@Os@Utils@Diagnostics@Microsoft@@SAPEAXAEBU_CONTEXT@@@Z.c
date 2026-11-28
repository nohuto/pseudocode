/*
 * XREFs of ?ExtractInstructionPtr@Os@Utils@Diagnostics@Microsoft@@SAPEAXAEBU_CONTEXT@@@Z @ 0x18021C078
 * Callers:
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x18021D758 (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 * Callees:
 *     <none>
 */

DWORD64 __fastcall Microsoft::Diagnostics::Utils::Os::ExtractInstructionPtr(const struct _CONTEXT *a1)
{
  return a1->Rip;
}
