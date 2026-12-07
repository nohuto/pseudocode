/*
 * XREFs of HvlRequestProcessorHalt
 * Callers:
 *     <none>
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpHvToNtStatus
 */

__int64 __fastcall HvlRequestProcessorHalt(__int64 *a1)
{
  unsigned __int16 v1; // ax

  v1 = HvcallInitiateHypercall(65758LL, *a1, a1[1]);
  return HvlpHvToNtStatus(v1);
}
