/*
 * XREFs of StorDlrmStatisticsTelemetrySupported
 * Callers:
 *     StorpTelemetrySendUnitPerfData
 * Callees:
 *     <none>
 */

bool __fastcall StorDlrmStatisticsTelemetrySupported(__int64 a1)
{
  bool result; // al
  char v2; // dl

  result = 0;
  if ( *(_DWORD *)(a1 + 4276) == 17 )
  {
    v2 = *(_BYTE *)(a1 + 113);
    if ( (v2 & 1) == 0 && (v2 & 2) != 0 )
    {
      return *(_QWORD *)(a1 + 6224) != 0LL;
    }
  }
  return result;
}
