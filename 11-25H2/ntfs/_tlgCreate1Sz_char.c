/*
 * XREFs of _tlgCreate1Sz_char @ 0x140035230
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x14003DEB8 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     NtfsTelemetryBypassIoEnable @ 0x1400FDBD4 (NtfsTelemetryBypassIoEnable.c)
 *     NtfsTelemetryUsnCreate @ 0x14010164C (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnDelete @ 0x14010190C (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x140101E00 (NtfsTelemetryUsnEnableRanges.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tlgCreate1Sz_char(__int64 a1, const CHAR *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( a2[v2] );
    result = (unsigned int)(v2 + 1);
  }
  else
  {
    a2 = byte_140066888;
    result = 1LL;
  }
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
