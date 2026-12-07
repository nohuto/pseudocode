/*
 * XREFs of RtlpQueryDiskSpeedPolicy
 * Callers:
 *     RtlQueryResourcePolicy
 * Callees:
 *     RtlGetSuiteMask
 *     RtlRunOnceExecuteOnce
 */

__int64 __fastcall RtlpQueryDiskSpeedPolicy(_DWORD *a1)
{
  if ( (RtlGetSuiteMask() & 0x10000) != 0 )
  {
    *a1 = 20;
  }
  else
  {
    RtlRunOnceExecuteOnce(&RtlpDiskSpeedInit, RtlpDiskSpeedInitialize, 0LL, 0LL);
    *a1 = RtlpDiskSpeedPolicy;
  }
  return 0LL;
}
