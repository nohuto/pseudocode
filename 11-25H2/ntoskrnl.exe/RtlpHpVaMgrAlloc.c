/*
 * XREFs of RtlpHpVaMgrAlloc
 * Callers:
 *     RtlpHpVaMgrCtxAlloc
 * Callees:
 *     MmFreePoolMemory
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpVaMgrAllocAligned
 *     RtlpHpVaMgrFree
 *     RtlpHpVaMgrRangeCreate
 *     RtlpHpVaMgrRangeFind
 *     RtlpHpVaMgrRangeSplit
 *     RtlpHpVaMgrRegionAllocate
 *     RtlRbRemoveNode
 */

unsigned __int64 __fastcall RtlpHpVaMgrAlloc(ULONG_PTR BugCheckParameter2, unsigned __int64 *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r14
  unsigned __int64 v4; // rdi
  unsigned __int64 v8; // r14
  char v9; // r15
  _RTL_BALANCED_NODE *v10; // rax
  _BYTE *v11; // rsi
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rax
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // r14
  __int64 v21; // rdx
  char v22; // al
  __int128 v23; // [rsp+20h] [rbp-20h] BYREF
  __int64 v24; // [rsp+30h] [rbp-10h]
  unsigned __int64 v25; // [rsp+38h] [rbp-8h]
  unsigned __int64 v26; // [rsp+70h] [rbp+30h] BYREF
  unsigned __int64 v27; // [rsp+78h] [rbp+38h] BYREF

  v3 = *a2;
  v4 = 0LL;
  v26 = 0LL;
  if ( !v3 )
  {
    NT_ASSERT("*SizeInOut > 0");
  }
  if ( v3 > *(unsigned __int16 *)(BugCheckParameter2 + 40) << 20 )
  {
    v15 = *(unsigned __int8 *)(BugCheckParameter2 + 46);
    v16 = 0x200000LL;
    if ( a3 > 0x200000 )
    {
      v16 = a3;
    }
    v17 = (unsigned int)`RtlpHpMemoryTypePageSize'::`2'::PageSize[(v15 >> 1) & 7];
    if ( v16 > v17 )
    {
      v17 = v16;
    }
    v26 = v3 + v17 - ((v17 - 1) & (v17 + v3 - 1)) - 1;
    v18 = RtlpHpVaMgrAllocAligned(BugCheckParameter2, (__int64 *)&v26, v17);
    v19 = v18;
    if ( v18 )
    {
      v20 = v26;
      v24 = 0LL;
      v21 = v18;
      v22 = *(_BYTE *)(BugCheckParameter2 + 44);
      v23 = 0LL;
      BYTE1(v23) = v22;
      v25 = v26 >> 20;
      LOBYTE(v23) = 5;
      if ( !RtlpHpVaMgrRangeCreate(BugCheckParameter2, v21, (__int64)&v23) )
      {
        v27 = (v19 + 0x1FFFFF) & 0xFFFFFFFFFFE00000uLL;
        v26 = v19 - v27 + v20;
        if ( v26 )
        {
          MmFreePoolMemory(&v27, &v26, 0x8000LL);
        }
        return v4;
      }
      *a2 = v20;
    }
    return v19;
  }
  v8 = v3 >> 20;
  v9 = RtlpHpAcquireLockExclusive((int *)BugCheckParameter2, *(_BYTE *)(BugCheckParameter2 + 46) & 1);
  v10 = (_RTL_BALANCED_NODE *)RtlpHpVaMgrRangeFind(BugCheckParameter2, v8, a3 >> 20, &v26);
  v11 = v10;
  if ( v10 )
  {
    RtlRbRemoveNode((PRTL_RB_TREE)(BugCheckParameter2 + 8), v10);
    v12 = v26;
    if ( (_BYTE *)v26 != v11 )
    {
      *(_OWORD *)v11 = 0LL;
      *((_QWORD *)v11 + 2) = 0LL;
      *v11 = 1;
      v11[1] = *(_BYTE *)(BugCheckParameter2 + 44);
      RtlpHpVaMgrRangeSplit(BugCheckParameter2, (__int64)v11, (__int64)(v12 - (_QWORD)v11) >> 5);
      RtlpHpVaMgrFree(BugCheckParameter2, (unsigned __int64)v11);
      v11 = (_BYTE *)v12;
    }
  }
  else
  {
    RtlpHpReleaseLockExclusive(BugCheckParameter2, *(_BYTE *)(BugCheckParameter2 + 46) & 1, v9);
    v11 = RtlpHpVaMgrRegionAllocate(BugCheckParameter2);
    if ( !v11 )
    {
      return v4;
    }
    v9 = RtlpHpAcquireLockExclusive((int *)BugCheckParameter2, *(_BYTE *)(BugCheckParameter2 + 46) & 1);
  }
  v4 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 24) + 8LL)
     + ((unsigned __int64)&v11[-*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 24) + 40LL)] >> *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 24) + 24LL) << 20);
  *(_OWORD *)v11 = 0LL;
  *((_QWORD *)v11 + 2) = 0LL;
  *v11 = 1;
  v11[1] = *(_BYTE *)(BugCheckParameter2 + 44);
  if ( *((_WORD *)v11 + 12) > (unsigned __int16)v8 )
  {
    v13 = RtlpHpVaMgrRangeSplit(BugCheckParameter2, (__int64)v11, (unsigned __int16)v8);
    RtlpHpVaMgrFree(BugCheckParameter2, v13);
  }
  RtlpHpReleaseLockExclusive(BugCheckParameter2, *(_BYTE *)(BugCheckParameter2 + 46) & 1, v9);
  return v4;
}
