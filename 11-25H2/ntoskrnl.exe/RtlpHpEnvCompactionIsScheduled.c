/*
 * XREFs of RtlpHpEnvCompactionIsScheduled
 * Callers:
 *     ExAllocateHeapPool
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpMetadataAlloc
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpEnvCompactionIsScheduled(_QWORD *a1)
{
  if ( BYTE1(*a1) == 1 )
  {
    return (unsigned int)ExpHpGCScheduledNonPaged;
  }
  else
  {
    return (unsigned int)ExpHpGCScheduledPaged;
  }
}
