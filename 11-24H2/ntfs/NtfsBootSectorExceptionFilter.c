/*
 * XREFs of NtfsBootSectorExceptionFilter @ 0x1400CF30C
 * Callers:
 *     NtfsSynchronizeBootSectors @ 0x1400D1C28 (NtfsSynchronizeBootSectors.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsBootSectorExceptionFilter(unsigned int Exception)
{
  unsigned int v1; // edi

  v1 = 0;
  if ( NtfsStatusDebugFlags
    && Exception != 294
    && Exception
    && Exception - 298 > 1
    && Exception < 0xFFFFFFED
    && Exception != -1073741608
    && Exception != -1073741802
    && Exception != -1073741807
    && Exception + 2147483643 > 1
    && Exception != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, Exception, 0xC590Au);
  }
  if ( !FsRtlIsNtstatusExpected(Exception) )
    return 0LL;
  LOBYTE(v1) = Exception != -1073741670;
  return v1;
}
