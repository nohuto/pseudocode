/*
 * XREFs of RtlpHpLfhThreadDataInitializeSet
 * Callers:
 *     RtlAllocateHeap
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpFreeHeap
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhContextFree
 *     RtlpHpLfhPrivateSlotListCompact
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpMetadataAlloc
 *     RtlpHpReallocMove
 *     RtlpHpTagAllocateHeap
 *     RtlpHpTagFreeHeap
 * Callees:
 *     RtlpHpEnvTlsSetValue
 *     RtlpHpGetCurrentProcessorNumber
 */

void *__fastcall RtlpHpLfhThreadDataInitializeSet(__int64 a1)
{
  char CurrentProcessorNumber; // dl
  unsigned int v3; // eax
  unsigned int v4; // edx
  void *v6; // [rsp+30h] [rbp+8h]

  CurrentProcessorNumber = RtlpHpGetCurrentProcessorNumber();
  v3 = *(unsigned __int8 *)(a1 + 64);
  v4 = CurrentProcessorNumber & 0x3F;
  if ( v4 >= v3 )
  {
    if ( v4 == v3 || (_BYTE)v3 == 1 )
    {
      v4 = 0;
    }
    else
    {
      v4 = *(unsigned __int8 *)(v4 - v3 - 1 + *(_QWORD *)(a1 + 56));
    }
  }
  HIDWORD(v6) = (unsigned __int8)v4;
  LOWORD(v6) = (((unsigned __int64)v4 << 8) + 1472) >> 6;
  WORD1(v6) = 3;
  RtlpHpEnvTlsSetValue(*(_DWORD *)(a1 + 76), v6);
  return v6;
}
