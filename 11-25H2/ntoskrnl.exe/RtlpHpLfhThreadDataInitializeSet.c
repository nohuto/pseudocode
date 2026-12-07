/*
 * XREFs of RtlpHpLfhThreadDataInitializeSet
 * Callers:
 *     ExAllocateHeapPool
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpFreeHeap
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhContextFree
 *     RtlpHpLfhPrivateSlotListCompact
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpMetadataAlloc
 * Callees:
 *     RtlpHpEnvTlsSetValue
 */

__int64 __fastcall RtlpHpLfhThreadDataInitializeSet(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v2; // edx
  __int64 v4; // [rsp+30h] [rbp+8h]

  v1 = *(unsigned __int8 *)(a1 + 64);
  v2 = KeGetCurrentPrcb()->Number & 0x3F;
  if ( v2 >= v1 )
  {
    if ( v2 == v1 || (_BYTE)v1 == 1 )
    {
      v2 = 0;
    }
    else
    {
      v2 = *(unsigned __int8 *)(v2 - v1 - 1 + *(_QWORD *)(a1 + 56));
    }
  }
  HIDWORD(v4) = (unsigned __int8)v2;
  LOWORD(v4) = (((unsigned __int64)v2 << 8) + 1472) >> 6;
  WORD1(v4) = 3;
  RtlpHpEnvTlsSetValue(*(_DWORD *)(a1 + 76), v4);
  return v4;
}
