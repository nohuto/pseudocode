/*
 * XREFs of MiHotRemoveHugeRange
 * Callers:
 *     MiActOnPartitionNodePages
 *     MiCompleteMemoryAddition
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     MiAllocatePool
 *     MiFlushCacheRange
 *     MiHugePfnPartition
 *     MiLockHugePfn
 *     MiLockHugePfnInternal
 *     MiLockPageInline
 *     MiMakeEntireHugePfnGood
 *     MiMarkHugeRangeIoPfnDeleted
 *     MiPageToNode
 *     MiReleaseSpinLockExclusive
 *     MiRestrictRangeToNode
 *     MiSetPfnRemovalRequested
 *     MiUnlockHugePfn
 *     MiUnlockPage
 *     MiUpdateHugePageCounts
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 *     RtlClearBitsEx
 *     RtlFindSetBitsAndClearEx
 */

__int64 __fastcall MiHotRemoveHugeRange(ULONG_PTR BugCheckParameter2, ULONG_PTR a2, int a3)
{
  _QWORD *v3; // r14
  ULONG_PTR SizeOfBitMap; // rbx
  __int64 v5; // rsi
  ULONG_PTR v6; // r13
  unsigned int v7; // edi
  unsigned __int64 *v8; // r12
  __int64 v9; // rdx
  ULONG_PTR v10; // r15
  ULONG_PTR v11; // rbx
  unsigned __int8 v12; // si
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  _QWORD *EntireHugePfnGood; // rax
  _QWORD *v16; // rdx
  bool v17; // cl
  _QWORD *v18; // r9
  unsigned int v19; // r8d
  _QWORD *v20; // rax
  __int64 v21; // r12
  ULONG_PTR v22; // r13
  _QWORD *v23; // rdi
  ULONG_PTR v24; // r14
  KIRQL v25; // r15
  unsigned __int64 *v26; // rax
  ULONG64 v27; // r8
  const signed __int64 *v28; // r15
  unsigned __int64 v29; // rdi
  unsigned __int8 v30; // bl
  _QWORD *Pool; // r13
  ULONG64 SetBitsAndClear; // r14
  __int64 v34; // [rsp+28h] [rbp-30h]
  const signed __int64 *v35; // [rsp+30h] [rbp-28h]
  _RTL_BITMAP_EX BitMapHeader; // [rsp+38h] [rbp-20h] BYREF
  ULONG_PTR v37; // [rsp+A0h] [rbp+48h]
  int v38; // [rsp+A0h] [rbp+48h]
  unsigned __int8 v40; // [rsp+A8h] [rbp+50h]
  _QWORD *v42; // [rsp+B8h] [rbp+60h] BYREF

  v3 = (_QWORD *)BugCheckParameter2;
  SizeOfBitMap = (BugCheckParameter2 >> 18) & 0x3FFFFF;
  v37 = a2;
  v5 = 0LL;
  BitMapHeader.SizeOfBitMap = SizeOfBitMap;
  v6 = a2;
  v42 = 0LL;
  v7 = SizeOfBitMap;
  v8 = (unsigned __int64 *)(qword_140E30140 + 8 * SizeOfBitMap);
  v34 = MiHugePfnPartition(v8);
  if ( v9 )
  {
    while ( 1 )
    {
      v10 = MiRestrictRangeToNode((ULONG_PTR)v3, v6);
      MiPageToNode((ULONG_PTR)v3);
      v11 = v10 >> 18;
      if ( !(v10 >> 18) )
      {
        goto LABEL_15;
      }
      do
      {
        v12 = MiLockHugePfn((__int64)v8);
        MiUpdateHugePageCounts(v34, v7, 1uLL, 0);
        v14 = *v8;
        if ( (*v8 & 8) == 0 )
        {
          goto LABEL_13;
        }
        EntireHugePfnGood = MiMakeEntireHugePfnGood(v7);
        v16 = v42;
        v17 = 0;
        v18 = EntireHugePfnGood;
        if ( !v42 )
        {
          goto LABEL_12;
        }
        v19 = EntireHugePfnGood[3] & 0x3FFFFF;
        while ( v19 < (v16[3] & 0x3FFFFFuLL) )
        {
          v20 = (_QWORD *)*v16;
          if ( !*v16 )
          {
            v17 = 0;
            goto LABEL_12;
          }
LABEL_10:
          v16 = v20;
        }
        v20 = (_QWORD *)v16[1];
        if ( v20 )
        {
          goto LABEL_10;
        }
        v17 = 1;
LABEL_12:
        RtlAvlInsertNodeEx((unsigned __int64 *)&v42, (unsigned __int64)v16, v17, v18);
        v14 = *v8;
LABEL_13:
        LOBYTE(v13) = v12;
        *v8 = v14 & 0xFFFFFFFFFFFF800FuLL | 0x4010;
        MiUnlockHugePfn((__int64)v8++, v13);
        v7 = (v7 + 1) ^ ((v7 + 1) ^ v7) & 0xFFC00000;
        --v11;
      }
      while ( v11 );
      v5 = (__int64)v42;
      v6 = v37;
LABEL_15:
      if ( a3 )
      {
        MiFlushCacheRange(v3, v10);
      }
      MiMarkHugeRangeIoPfnDeleted((ULONG_PTR)v3, v10);
      v3 = (_QWORD *)((char *)v3 + v10);
      v6 -= v10;
      v37 = v6;
      if ( !v6 )
      {
        SizeOfBitMap = BitMapHeader.SizeOfBitMap;
        v6 = a2;
        break;
      }
    }
  }
  v21 = 0LL;
  v22 = v6 >> 18;
  v23 = (_QWORD *)(qword_140E30140 + 8 * SizeOfBitMap);
  v24 = 0LL;
  v25 = ExAcquireSpinLockExclusive(&dword_140E30180);
  if ( v22 )
  {
    do
    {
      MiLockHugePfnInternal((__int64)v23);
      *v23 = 0LL;
      RtlClearBitsEx((__int64)&stru_140E30130, SizeOfBitMap + v24, 1uLL);
      _InterlockedAnd(
        (volatile signed __int32 *)(qword_140E30148 + 4 * (((((__int64)v23 - qword_140E30140) >> 3) & 0x3FFFFFuLL) >> 5)),
        ~(1 << ((((__int64)v23 - qword_140E30140) >> 3) & 0x1F)));
      ++v23;
      ++v24;
    }
    while ( v24 < v22 );
    v5 = (__int64)v42;
  }
  MiReleaseSpinLockExclusive(&dword_140E30180, v25);
  while ( v5 )
  {
    RtlAvlRemoveNode((unsigned __int64 *)&v42, v5);
    if ( !a3 )
    {
      v26 = *(unsigned __int64 **)(v5 + 32);
      BitMapHeader.SizeOfBitMap = 0x40000LL;
      v27 = 0LL;
      BitMapHeader.Buffer = v26;
      v28 = (const signed __int64 *)(v26 + 4096);
      v35 = (const signed __int64 *)(v26 + 4096);
      while ( 1 )
      {
        SetBitsAndClear = RtlFindSetBitsAndClearEx(&BitMapHeader, 1uLL, v27);
        if ( SetBitsAndClear == -1LL )
        {
          break;
        }
        ++v21;
        v29 = 48 * (SetBitsAndClear + ((unsigned __int64)(*(_DWORD *)(v5 + 24) & 0x3FFFFF) << 18)) - 0x220000000000LL;
        v30 = _bittest64(v28, SetBitsAndClear);
        Pool = MiAllocatePool(0x40uLL, 0x20uLL, 1816291661);
        v40 = MiLockPageInline(v29);
        if ( v30 )
        {
          v28 = v35;
          v38 = *(_DWORD *)(v29 + 32);
          HIBYTE(v38) |= 0x80u;
          *(_DWORD *)(v29 + 32) = v38;
        }
        MiSetPfnRemovalRequested(v29, 1, 0, Pool);
        MiUnlockPage(v29, v40);
        v27 = SetBitsAndClear;
      }
    }
    ExFreePoolWithTag(*(PVOID *)(v5 + 32), 0);
    ExFreePoolWithTag((PVOID)v5, 0);
    v5 = (__int64)v42;
  }
  return v21;
}
