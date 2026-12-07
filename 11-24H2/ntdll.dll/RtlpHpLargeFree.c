/*
 * XREFs of RtlpHpLargeFree
 * Callers:
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpFreeHeap
 *     RtlpHpFreeHeapSlow
 *     RtlpHpMetadataFree
 *     RtlpHpReallocMove
 *     RtlpHpTagFreeHeap
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpHeapLogRangeRelease
 *     RtlpHpLargeAllocGetMetadata
 *     RtlpHpLargeLockAcquire
 *     RtlpHpMetadataFree
 *     RtlpHpTlLogVAChange
 *     RtlpHpVaMgrCtxFree
 *     RtlpLogHeapFailure
 *     RtlRbRemoveNode
 *     RtlReleaseSRWLockExclusive
 */

unsigned __int64 __fastcall RtlpHpLargeFree(__int64 a1, unsigned __int64 a2)
{
  _RTL_BALANCED_NODE *Metadata; // rax
  _RTL_BALANCED_NODE *v4; // rdi
  _RTL_BALANCED_NODE *v5; // r8
  char v6; // cl
  __int64 v7; // r8
  unsigned __int64 v8; // rcx
  __int64 v9; // rdi
  unsigned __int64 v10; // rsi
  _BYTE *v11; // rcx
  __int128 v13; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int64 v14; // [rsp+68h] [rbp+28h] BYREF
  unsigned __int64 v15; // [rsp+78h] [rbp+38h] BYREF

  v14 = a2;
  RtlpHpLargeLockAcquire((_RTL_SRWLOCK *)a1);
  Metadata = (_RTL_BALANCED_NODE *)RtlpHpLargeAllocGetMetadata(a1, v14);
  v4 = Metadata;
  if ( Metadata )
  {
    RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 72), Metadata);
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 64));
    v5 = v4[1].Children[1];
    v6 = (unsigned __int8)v5 >> 2;
    v7 = (((unsigned __int64)v5 >> 12) + (((unsigned __int64)v5 >> 1) & 1)) << 12;
    v8 = v7
       + (1LL << v6)
       - (((1LL << v6) - 1) & ((1LL << v6) + v7 - 1))
       + v14
       - 1
       - ((v14 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL);
    v14 = (v14 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
    v15 = v8;
    if ( v8 )
    {
      RtlpHpVaMgrCtxFree((__int64)&unk_1801D3998, &v14, (__int64 *)&v15);
      if ( (RtlpHpHeapFeatures & 8) != 0 )
      {
        RtlpHpTlLogVAChange(0x8000, v15, v14, 0LL);
      }
    }
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 96), -((unsigned __int64)v4[1].Children[1] >> 12));
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 88), -(__int64)(v15 >> 12));
    v13 = *(_OWORD *)a1;
    RtlpHpMetadataFree(v4, &v13);
    v9 = v15;
    v10 = v15;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v9 = v15;
      v11 = (char *)NtCurrentPeb()->SharedData + 558;
    }
    else
    {
      v11 = (_BYTE *)(&SharedUserData + 904);
    }
    if ( *v11 )
    {
      RtlpHeapLogRangeRelease(a1, v14, v9);
    }
  }
  else
  {
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 64));
    RtlpLogHeapFailure(8, a1, v14, 0LL, 0LL, 0LL);
    return 0LL;
  }
  return v10;
}
