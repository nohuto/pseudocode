/*
 * XREFs of ?RunDiagnosticsFromLongPowerButtonHold@BlackScreenDiagnostics@@YAXAEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RunDiagnostics@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@SAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 */

void __fastcall BlackScreenDiagnostics::RunDiagnosticsFromLongPowerButtonHold(
        struct _GUID *this,
        const struct _GUID *a2)
{
  BlackScreenDiagnostics::CBlackScreenDiagnosticReport::RunDiagnostics(1, 1, this);
}
