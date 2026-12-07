/*
 * XREFs of RtlpHpLfhSubsegmentPrefetch
 * Callers:
 *     RtlAllocateHeap
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpMetadataAlloc
 *     RtlpHpReallocMove
 *     RtlpHpTagAllocateHeap
 * Callees:
 *     NpSetInformationVirtualMemory
 */

__int64 __fastcall RtlpHpLfhSubsegmentPrefetch(__int64 a1, unsigned __int64 a2, int a3, int a4)
{
  __int64 result; // rax
  unsigned int v5; // ebx
  unsigned int v8; // r10d
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF

  result = 4294901760LL;
  v5 = (a3 + a4 + 0xFFFF) & 0xFFFF0000;
  v8 = (a4 * (*(unsigned __int16 *)(a2 + 48) + 1) + 0xFFFF) & 0xFFFF0000;
  if ( v5 > v8 )
  {
    if ( (RtlpHpLfhPerfFlags & 2) != 0 )
    {
      v9[0] = a2 + v8;
      v9[1] = v5 - v8;
      NpSetInformationVirtualMemory(-1LL, 0LL, 1LL, (__int64)v9);
    }
    result = *(unsigned int *)(((unsigned __int64)*(unsigned __int16 *)(a2 + 44) << 6) + a1 + 72);
    *(_WORD *)(a2 + 48) = ((result
                          * (unsigned __int64)(v5
                                             - (WORD1(qword_1801D2F48) ^ *(unsigned __int16 *)(a2 + 42) ^ ((unsigned int)(a2 >> 12) >> 16)))) >> 32)
                        - 1;
  }
  return result;
}
