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

ULONG_PTR __fastcall RtlpHpLargeFree(__int64 a1, unsigned __int64 a2)
{
  char v4; // r14
  _RTL_BALANCED_NODE *Metadata; // rax
  __int64 v6; // rdi
  _RTL_BALANCED_NODE *v7; // rsi
  _RTL_BALANCED_NODE *v9; // r8
  char v10; // cl
  __int64 v11; // r8
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v13; // [rsp+68h] [rbp+10h] BYREF
  ULONG_PTR v14; // [rsp+78h] [rbp+20h] BYREF

  v4 = RtlpHpLargeLockAcquire((_DWORD *)a1);
  Metadata = (_RTL_BALANCED_NODE *)RtlpHpLargeAllocGetMetadata(a1, a2);
  v6 = 0LL;
  v7 = Metadata;
  if ( Metadata )
  {
    RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 72), Metadata);
    RtlpHpLargeLockRelease((_DWORD *)a1, v4);
    v9 = v7[1].Children[1];
    v10 = (unsigned __int8)v9 >> 2;
    v11 = (((unsigned __int64)v9 >> 12) + (((unsigned __int64)v9 >> 1) & 1)) << 12;
    v13 = (a2 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
    v14 = a2 + v11 + (1LL << v10) - (((1LL << v10) - 1) & ((1LL << v10) + v11 - 1)) - 1 - v13;
    if ( v14 )
    {
      RtlpHpVaMgrCtxFree((__int64)&unk_140E68758, &v13, &v14);
    }
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 96), -((unsigned __int64)v7[1].Children[1] >> 12));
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
