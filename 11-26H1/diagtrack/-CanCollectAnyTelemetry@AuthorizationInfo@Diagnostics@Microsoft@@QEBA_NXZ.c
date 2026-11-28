/*
 * XREFs of ?CanCollectAnyTelemetry@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801671F4
 * Callers:
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180263948 (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::AuthorizationInfo::CanCollectAnyTelemetry(
        Microsoft::Diagnostics::AuthorizationInfo *this)
{
  return *(_BYTE *)this & 1;
}
