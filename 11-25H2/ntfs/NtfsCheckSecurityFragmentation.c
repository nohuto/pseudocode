/*
 * XREFs of NtfsCheckSecurityFragmentation @ 0x1402A5388
 * Callers:
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetAttributeListSize @ 0x1401CD5D0 (NtfsGetAttributeListSize.c)
 *     NtfsPostSpecial @ 0x140281A9C (NtfsPostSpecial.c)
 */

char __fastcall NtfsCheckSecurityFragmentation(__int64 a1, __int64 a2)
{
  char v4; // si
  __int64 v5; // rdx
  __int64 AttributeListSize; // rax
  unsigned __int16 v7; // r14

  v4 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 && (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    v5 = *(_QWORD *)(a2 + 104);
    if ( v5 )
    {
      AttributeListSize = NtfsGetAttributeListSize(a1, *(_QWORD *)(v5 + 184));
      if ( AttributeListSize > 0 )
        v7 = AttributeListSize < 0x40000 ? (100 * AttributeListSize + 0x20000) / 0x40000 : 100;
      else
        v7 = 0;
      ExAcquireFastMutex((PFAST_MUTEX)(a2 + 7328));
      v4 = 1;
      if ( v7 >= *(_WORD *)(a2 + 7386) )
      {
        *(_WORD *)(a2 + 7384) = v7;
        *(_WORD *)(a2 + 7386) = v7 - v7 % 5u + 5;
        NtfsPostSpecial(a1, *(_QWORD *)(a1 + 96), NtfsSdsCompactionWorker, 0LL, 20);
      }
    }
  }
  if ( v4 )
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 7328));
  return 0;
}
