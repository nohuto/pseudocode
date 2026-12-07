/*
 * XREFs of RtlpHpVaMgrAlloc
 * Callers:
 *     RtlpHpVaMgrCtxAlloc
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpEnvFreeVA
 *     RtlpHpVaMgrAllocAligned
 *     RtlpHpVaMgrFree
 *     RtlpHpVaMgrRangeCreate
 *     RtlpHpVaMgrRangeFind
 *     RtlpHpVaMgrRangeSplit
 *     RtlpHpVaMgrRegionAllocate
 *     RtlRbRemoveNode
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall RtlpHpVaMgrAlloc(PRTL_SRWLOCK SRWLock, unsigned __int64 *a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // r14
  unsigned __int64 v7; // r14
  _RTL_BALANCED_NODE *v8; // rax
  _BYTE *v9; // rdi
  _BYTE *v10; // rsi
  __int64 v11; // rsi
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // r8
  char v17; // al
  __int128 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h]
  unsigned __int64 v20; // [rsp+48h] [rbp-8h]
  unsigned __int64 v21; // [rsp+80h] [rbp+30h] BYREF
  __int64 v22; // [rsp+88h] [rbp+38h] BYREF
  _BYTE *v23; // [rsp+98h] [rbp+48h] BYREF

  v23 = 0LL;
  v4 = *a2;
  if ( !*a2 )
  {
    NT_ASSERT("*SizeInOut > 0");
  }
  if ( v4 <= LOWORD(SRWLock[5].Value) << 20 )
  {
    v7 = v4 >> 20;
    RtlAcquireSRWLockExclusive(SRWLock);
    v8 = (_RTL_BALANCED_NODE *)RtlpHpVaMgrRangeFind((__int64)SRWLock, v7, a3 >> 20, &v23);
    v9 = v8;
    if ( v8 )
    {
      RtlRbRemoveNode((PRTL_RB_TREE)&SRWLock[1], v8);
      v10 = v23;
      if ( v23 != v9 )
      {
        *(_OWORD *)v9 = 0LL;
        *((_QWORD *)v9 + 2) = 0LL;
        *v9 = 1;
        v9[1] = BYTE4(SRWLock[5].Ptr);
        RtlpHpVaMgrRangeSplit((__int64)SRWLock, (__int64)v9, (v10 - v9) >> 5);
        RtlpHpVaMgrFree((__int64)SRWLock, (unsigned __int64)v9);
        v9 = v10;
      }
      goto LABEL_7;
    }
    RtlReleaseSRWLockExclusive(SRWLock);
    v9 = RtlpHpVaMgrRegionAllocate((__int64)SRWLock);
    if ( v9 )
    {
      RtlAcquireSRWLockExclusive(SRWLock);
LABEL_7:
      v11 = *(_QWORD *)(SRWLock[3].Value + 8)
          + ((unsigned __int64)&v9[-*(_QWORD *)(SRWLock[3].Value + 40)] >> *(_DWORD *)(SRWLock[3].Value + 24) << 20);
      *(_OWORD *)v9 = 0LL;
      *((_QWORD *)v9 + 2) = 0LL;
      *v9 = 1;
      v9[1] = BYTE4(SRWLock[5].Ptr);
      if ( *((_WORD *)v9 + 12) > (unsigned __int16)v7 )
      {
        v12 = RtlpHpVaMgrRangeSplit((__int64)SRWLock, (__int64)v9, (unsigned __int16)v7);
        RtlpHpVaMgrFree((__int64)SRWLock, v12);
      }
      v22 = v11;
      RtlReleaseSRWLockExclusive(SRWLock);
      return v22;
    }
    return 0LL;
  }
  v15 = 0x200000LL;
  if ( a3 > 0x200000 )
  {
    v15 = a3;
  }
  v16 = (unsigned int)`RtlpHpMemoryTypePageSize'::`2'::PageSize[((unsigned __int64)BYTE6(SRWLock[5].Ptr) >> 1) & 7];
  if ( v15 > v16 )
  {
    v16 = v15;
  }
  v21 = v4 + v16 - ((v16 - 1) & (v16 + v4 - 1)) - 1;
  v22 = RtlpHpVaMgrAllocAligned((__int64)SRWLock, (__int64)&v21, v16);
  v13 = v22;
  if ( v22 )
  {
    v19 = 0LL;
    v17 = BYTE4(SRWLock[5].Ptr);
    v18 = 0LL;
    BYTE1(v18) = v17;
    v20 = v21 >> 20;
    LOBYTE(v18) = 5;
    if ( RtlpHpVaMgrRangeCreate((__int64)SRWLock, v22, (__int64)&v18) )
    {
      *a2 = v21;
      return v22;
    }
    RtlpHpEnvFreeVA((__int64)&v22, (__int64)&v21, 0x8000, (BYTE6(SRWLock[5].Ptr) >> 1) & 7, SRWLock[4].Value);
    return 0LL;
  }
  return v13;
}
