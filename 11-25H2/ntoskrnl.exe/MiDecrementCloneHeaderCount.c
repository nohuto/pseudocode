/*
 * XREFs of MiDecrementCloneHeaderCount
 * Callers:
 *     MiDeleteCloneDescriptor
 *     MiDrainCrossPartitionUsage
 *     MiFreeCloneDescriptor
 * Callees:
 *     KeSetEvent
 */

int __fastcall MiDecrementCloneHeaderCount(__int64 a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  signed __int64 v3; // rax

  v1 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1752), 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  v3 = v1 - 1;
  if ( v2 )
  {
    if ( v3 )
    {
      __fastfail(0xEu);
    }
    LODWORD(v3) = KeSetEvent(*(PRKEVENT *)(a1 + 2792), 0, 0);
  }
  return v3;
}
