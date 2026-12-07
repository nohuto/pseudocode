/*
 * XREFs of SepGetLowBoxNumberEntry
 * Callers:
 *     SepSetTokenLowboxNumber
 *     SepSetTokenLowboxNumberEntry
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_LowBoxNumberEntryReferenceIssue__private_IsEnabledDeviceUsageNoInline
 *     RtlClearAllBits
 *     RtlClearBits
 *     RtlCopySid
 *     RtlFindClearBitsAndSet
 *     RtlInsertEntryHashTable
 *     RtlNumberOfSetBits
 *     RtlSetBits
 *     SepFindMatchingLowBoxNumberEntry
 */

__int64 __fastcall SepGetLowBoxNumberEntry(__int64 a1, __int64 a2, _QWORD *a3)
{
  _RTL_DYNAMIC_HASH_TABLE *v3; // r13
  RTL_BITMAP *v4; // r14
  unsigned int v6; // edi
  unsigned int v9; // ebx
  _QWORD *Pool2; // rax
  _QWORD *v11; // rsi
  ULONG ClearBitsAndSet; // ebp
  ULONG v13; // ebp
  unsigned int *v14; // r13
  ULONG v15; // eax
  __int64 v16; // rax
  __int64 v17; // rdx
  ULONG_PTR v18; // r8
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE *v20; // [rsp+78h] [rbp+20h]

  v3 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 24);
  v4 = (RTL_BITMAP *)(a1 + 8);
  v20 = v3;
  v6 = 0;
  v19 = 0LL;
  SepFindMatchingLowBoxNumberEntry(v3, (unsigned int *)a2, &v19);
  if ( !v19 )
  {
    v9 = (4 * *(unsigned __int8 *)(a2 + 1) + 67) & 0xFFFFFFFC;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v9, 'sLeS');
    v11 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    Pool2[4] = Pool2 + 7;
    RtlCopySid(v9 - 56, Pool2 + 7, (PSID)a2);
    ClearBitsAndSet = RtlFindClearBitsAndSet(v4, 1u, 0);
    if ( ClearBitsAndSet == -1 )
    {
      v13 = 2 * RtlNumberOfSetBits(v4);
      if ( v13 > 0x10000 )
      {
        goto LABEL_20;
      }
      v14 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int64)v13 >> 3, 'sLeS');
      if ( !v14 )
      {
        goto LABEL_20;
      }
      ExFreePoolWithTag(v4->Buffer, 0);
      v4->SizeOfBitMap = v13;
      v4->Buffer = v14;
      RtlClearAllBits(v4);
      RtlSetBits(v4, 0, v13 >> 1);
      v15 = RtlFindClearBitsAndSet(v4, 1u, 0);
      v3 = v20;
      ClearBitsAndSet = v15;
    }
    if ( ClearBitsAndSet <= 0xFFFE )
    {
      v11[6] = 0LL;
      *((_DWORD *)v11 + 10) = ClearBitsAndSet + 1;
      v11[3] = 1LL;
      v16 = (unsigned int)*(unsigned __int8 *)(a2 + 1) - 1;
      v17 = *(unsigned int *)(a2 + 4 * v16 + 8);
      v18 = v17 + 1;
      if ( (_DWORD)v17 )
      {
        v18 = *(unsigned int *)(a2 + 4 * v16 + 8);
      }
      if ( RtlInsertEntryHashTable(v3, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v11, v18, 0LL) )
      {
        if ( !(unsigned int)Feature_LowBoxNumberEntryReferenceIssue__private_IsEnabledDeviceUsageNoInline()
          && _InterlockedIncrement64(v11 + 3) <= 1 )
        {
          __fastfail(0xEu);
        }
        *a3 = v11;
        return v6;
      }
      ExFreePoolWithTag(v11, 0);
      RtlClearBits(v4, 1u, ClearBitsAndSet);
      return (unsigned int)-1073741670;
    }
LABEL_20:
    ExFreePoolWithTag(v11, 0);
    return (unsigned int)-1073741670;
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v19 + 24)) <= 1 )
  {
    __fastfail(0xEu);
  }
  *a3 = v19;
  return 0LL;
}
