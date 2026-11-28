/*
 * XREFs of _tlgCreate1Sz_wchar_t @ 0x140039288
 * Callers:
 *     EfspCanOffloadCrypto @ 0x14003587C (EfspCanOffloadCrypto.c)
 *     NtfsIoPerfWriteSummaryToLocalTracing @ 0x1400FCFF0 (NtfsIoPerfWriteSummaryToLocalTracing.c)
 *     NtfsTelemetryFileLevelTrim @ 0x1400FF2E8 (NtfsTelemetryFileLevelTrim.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x140100ED4 (NtfsTelemetrySendVolumePerfData.c)
 *     EEL_DplStateChange_WriteEvent @ 0x140130204 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_LogInternalError @ 0x1401302CC (EEL_LogInternalError.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x140130368 (EEL_PolicyUpdate_WriteEvent.c)
 *     NtfsTelemetryHardLink @ 0x1401CF7AC (NtfsTelemetryHardLink.c)
 *     EfspFileRequiresEncryption @ 0x140217024 (EfspFileRequiresEncryption.c)
 *     NtfsTelemetryCompression @ 0x14022082C (NtfsTelemetryCompression.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1402858E4 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tlgCreate1Sz_wchar_t(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( a2[v2] );
    result = (unsigned int)(2 * v2 + 2);
  }
  else
  {
    a2 = &word_140067C40;
    result = 2LL;
  }
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = result;
  *(_DWORD *)(a1 + 12) = 0;
  return result;
}
