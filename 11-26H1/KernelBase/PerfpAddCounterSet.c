/*
 * XREFs of PerfpAddCounterSet @ 0x180091368
 * Callers:
 *     PerfSetCounterSetInfo @ 0x1800915A0 (PerfSetCounterSetInfo.c)
 * Callees:
 *     PerfpRegisterCounterSet @ 0x180090908 (PerfpRegisterCounterSet.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PerfpAddCounterSet(char *TableContext, _DWORD *Src)
{
  int v3; // esi
  CLONG v5; // r14d
  __int64 v6; // rax
  _DWORD *v7; // rbx
  unsigned int v8; // eax
  unsigned int v9; // edx
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v13; // eax
  _RTL_SRWLOCK *inserted; // rax
  _RTL_SRWLOCK *v15; // rbp
  ULONG v16; // esi
  BOOLEAN NewElement; // [rsp+68h] [rbp+10h] BYREF

  v3 = 32 * Src[8];
  NewElement = 0;
  v5 = v3 + 232;
  if ( (unsigned int)(v3 + 232) < 0xC0 )
    return 534LL;
  v6 = (*((__int64 (__fastcall **)(_QWORD, _QWORD))TableContext + 4))(v5, *((_QWORD *)TableContext + 6));
  v7 = (_DWORD *)v6;
  if ( !v6 )
    return 14LL;
  *(_QWORD *)(v6 + 176) = TableContext;
  *(_DWORD *)(v6 + 152) = 0;
  memcpy_0((void *)(v6 + 192), Src, (unsigned int)(v3 + 40));
  v8 = 32;
  v9 = 0;
  v7[46] = 32;
  while ( v9 < Src[8] )
  {
    v10 = 8LL * v9;
    Src[v10 + 17] = v8;
    v7[v10 + 65] = v7[46];
    if ( Src[v10 + 11] == 805438464 || (v11 = 4, (Src[v10 + 11] & 0x100) != 0) )
      v11 = 8;
    v7[v10 + 62] = v11;
    v7[46] += 8;
    v8 = v7[46];
    if ( v8 < 8 )
      goto LABEL_10;
    ++v9;
  }
  v13 = v8 + 56;
  v7[46] = v13;
  if ( v13 < 0x38 )
  {
LABEL_10:
    (*((void (__fastcall **)(_DWORD *, _QWORD))TableContext + 5))(v7, *((_QWORD *)TableContext + 6));
    return 534LL;
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)TableContext + 9);
  inserted = (_RTL_SRWLOCK *)RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(TableContext + 80), v7, v5, &NewElement);
  v15 = inserted;
  if ( inserted )
  {
    if ( NewElement )
    {
      RtlInitializeSRWLock(inserted);
      v15[2].Ptr = &v15[1];
      v15[1].Ptr = &v15[1];
      RtlInitializeGenericTableAvl(
        (PRTL_AVL_TABLE)&v15[3],
        PerfpCompareInstances,
        PerfpAllocateMemory,
        PerfpFreeMemory,
        TableContext);
      RtlInitializeSRWLock(v15 + 16);
      v15[18].Ptr = &v15[17];
      v15[17].Ptr = &v15[17];
      v16 = PerfpRegisterCounterSet((char *)v15);
      if ( v16 )
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(TableContext + 80), v15);
    }
    else
    {
      v16 = 183;
    }
  }
  else
  {
    v16 = 14;
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)TableContext + 9);
  (*((void (__fastcall **)(_DWORD *, _QWORD))TableContext + 5))(v7, *((_QWORD *)TableContext + 6));
  return v16;
}
