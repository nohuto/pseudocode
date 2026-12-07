/*
 * XREFs of MiZeroThreadContextPrepareToWait
 * Callers:
 *     MiBackgroundZeroLocalPages
 * Callees:
 *     MiFlushZeroPageHeatBatch
 *     MiFreeHardwareDescriptor
 */

__int64 __fastcall MiZeroThreadContextPrepareToWait(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 680);
  if ( v1 )
  {
    MiFreeHardwareDescriptor(*(_QWORD *)(a1 + 336), v1);
    *(_QWORD *)(a1 + 680) = 0LL;
  }
  return MiFlushZeroPageHeatBatch(a1);
}
