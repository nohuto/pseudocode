/*
 * XREFs of RtlpHpLargeFree
 * Callers:
 *     ExAllocateHeapPool
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpFreeHeap
 *     RtlpHpMetadataFree
 * Callees:
 *     RtlpHpLargeAllocGetMetadata
 *     RtlpHpLargeLockAcquire
 *     RtlpHpLargeLockRelease
 *     RtlpHpMetadataFree
 *     RtlpHpVaMgrCtxFree
 *     RtlpLogHeapFailure
 *     RtlRbRemoveNode
 */

unsigned __int64 __fastcall RtlpHpLargeFree(__int64 a1, unsigned __int64 a2)
{
  char v4; // r14
  _RTL_BALANCED_NODE *Metadata; // rax
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int64 v9; // r8
  char v10; // cl
  __int64 v11; // r8
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v13; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v4 = RtlpHpLargeLockAcquire((_DWORD *)a1);
  Metadata = (_RTL_BALANCED_NODE *)RtlpHpLargeAllocGetMetadata(a1, a2);
  v6 = 0LL;
  v7 = (unsigned __int64)Metadata;
  if ( Metadata )
  {
    RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 72), Metadata);
    RtlpHpLargeLockRelease((_DWORD *)a1, v4);
    v9 = *(_QWORD *)(v7 + 32);
    v10 = (unsigned __int8)v9 >> 2;
    v11 = ((v9 >> 12) + ((v9 >> 1) & 1)) << 12;
    v13 = (a2 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
    v14 = a2 + v11 + (1LL << v10) - (((1LL << v10) - 1) & ((1LL << v10) + v11 - 1)) - 1 - v13;
    if ( v14 )
    {
      RtlpHpVaMgrCtxFree((__int64)dword_140E687D8, &v13, &v14);
    }
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 96), -(*(_QWORD *)(v7 + 32) >> 12));
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 88), -(__int64)(v14 >> 12));
    v12 = *(_OWORD *)a1;
    RtlpHpMetadataFree(v7, &v12);
    return v14;
  }
  else
  {
    RtlpHpLargeLockRelease((_DWORD *)a1, v4);
    RtlpLogHeapFailure(8, a1, a2, 0LL, 0LL, 0LL);
  }
  return v6;
}
