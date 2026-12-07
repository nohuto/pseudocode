/*
 * XREFs of SepGetAntiTamperEntry
 * Callers:
 *     SepSetTokenAntiTamperEntry
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlCopySid
 *     RtlFindClearBitsAndSet
 *     RtlInsertEntryHashTable
 *     RtlNumberOfSetBits
 *     RtlSetBits
 *     SepComputeSidSignature
 *     SepDeleteAntiTamperPolicy
 *     SepDuplicateAntiTamperPolicy
 *     SepFindMatchingAntiTamperEntry
 *     SepReferenceAntiTamperEntry
 */

__int64 __fastcall SepGetAntiTamperEntry(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        _RTL_DYNAMIC_HASH_TABLE_ENTRY **a4)
{
  _RTL_DYNAMIC_HASH_TABLE *v4; // r12
  RTL_BITMAP *v5; // rsi
  __int64 result; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v10; // r10
  unsigned int v11; // edi
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *Pool2; // rbx
  int v13; // r14d
  ULONG ClearBitsAndSet; // eax
  ULONG v15; // edi
  unsigned int *v16; // r14
  unsigned __int64 v17; // rdi
  ULONG_PTR v18; // rax
  unsigned int v19; // edi
  _BYTE *v20; // rcx
  int v21; // eax
  unsigned __int64 v22[7]; // [rsp+20h] [rbp-38h] BYREF
  PVOID P; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 24);
  v5 = (RTL_BITMAP *)(a1 + 8);
  v22[0] = 0LL;
  P = 0LL;
  SepFindMatchingAntiTamperEntry(v4, a2, v22);
  if ( v22[0] )
  {
    SepReferenceAntiTamperEntry(v22[0]);
    result = 0LL;
    *a4 = v10;
  }
  else
  {
    v11 = (4 * a2[1] + 75) & 0xFFFFFFFC;
    Pool2 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePool2(POOL_FLAG_PAGED, v11, 'EAeS');
    if ( Pool2 )
    {
      v13 = SepDuplicateAntiTamperPolicy(a3, &P);
      if ( v13 >= 0 )
      {
        Pool2[1].Linkage.Blink = (struct _LIST_ENTRY *)&Pool2[2].Signature;
        RtlCopySid(v11 - 64, &Pool2[2].Signature, a2);
        ClearBitsAndSet = RtlFindClearBitsAndSet(v5, 1u, 0);
        if ( ClearBitsAndSet == -1 )
        {
          v15 = 2 * RtlNumberOfSetBits(v5);
          if ( v15 > 0x100000 )
          {
            goto LABEL_15;
          }
          v16 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int64)v15 >> 3, 'sLeS');
          if ( !v16 )
          {
            goto LABEL_15;
          }
          ExFreePoolWithTag(v5->Buffer, 0);
          v5->SizeOfBitMap = v15;
          v5->Buffer = v16;
          memset_0(v16, 0, 4 * (((v15 & 0x1F) != 0) + (v15 >> 5)));
          RtlSetBits(v5, 0, v15 >> 1);
          ClearBitsAndSet = RtlFindClearBitsAndSet(v5, 1u, 0);
          if ( ClearBitsAndSet == -1 )
          {
            goto LABEL_15;
          }
        }
        v17 = ClearBitsAndSet;
        if ( ClearBitsAndSet >= 0x100000 )
        {
LABEL_15:
          ExFreePoolWithTag(Pool2, 0);
          v19 = -1073741670;
          if ( P )
          {
            SepDeleteAntiTamperPolicy(P);
          }
        }
        else
        {
          Pool2[1].Linkage.Flink = (struct _LIST_ENTRY *)1;
          LODWORD(Pool2[1].Signature) = ClearBitsAndSet + 1;
          Pool2[2].Linkage.Flink = (struct _LIST_ENTRY *)P;
          v18 = SepComputeSidSignature((__int64)a2);
          if ( RtlInsertEntryHashTable(v4, Pool2, v18, 0LL) )
          {
            v19 = 0;
            *a4 = Pool2;
          }
          else
          {
            SepDeleteAntiTamperPolicy(&Pool2[2].Linkage.Flink->Flink);
            ExFreePoolWithTag(Pool2, 0);
            v20 = (char *)v5->Buffer + (v17 >> 3);
            v21 = (char)*v20 & ~(1 << (v17 & 7));
            v19 = -1073741670;
            *v20 = v21;
          }
        }
        return v19;
      }
      else
      {
        ExFreePoolWithTag(Pool2, 0);
        return (unsigned int)v13;
      }
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
