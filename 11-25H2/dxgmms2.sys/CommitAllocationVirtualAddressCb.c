/*
 * XREFs of CommitAllocationVirtualAddressCb
 * Callers:
 *     ?IteratePhysicalMemoryRanges@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@P6AJPEAU1@0PEBUVIDMM_ITERATE_PHYSICAL_MEMORY_RANGE_DESC@@PEAX@Z3II@Z
 * Callees:
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NW4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 */

__int64 __fastcall CommitAllocationVirtualAddressCb(__int64 a1, __int64 a2, __int64 *a3, __int64 a4)
{
  __int64 v4; // rbp
  _DWORD *v5; // rbx
  int v6; // r15d
  __int64 v8; // r12
  __int64 v11; // r14
  __int64 LogicalAddress; // rax
  __int64 v13; // rcx
  bool v14; // zf
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  __int64 v17; // rsi
  __int16 v18; // r8
  int v19; // ebp
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  int v25; // [rsp+60h] [rbp-38h] BYREF
  int v26; // [rsp+64h] [rbp-34h]
  unsigned __int64 v27; // [rsp+68h] [rbp-30h]

  v4 = *(_QWORD *)a4;
  v5 = 0LL;
  v6 = *((unsigned __int16 *)a3 + 8);
  v8 = *(_QWORD *)(a4 + 8);
  v11 = *(_QWORD *)(*(_QWORD *)a4 + 88LL);
  if ( *((_WORD *)a3 + 8) )
  {
    v25 = *((_DWORD *)a3 + 3);
    v16 = *a3;
  }
  else
  {
    LogicalAddress = SysMmGetLogicalAddress(*(void *const *)(*(_QWORD *)a2 + 392LL));
    v13 = *((unsigned int *)a3 + 2);
    v14 = v13 + LogicalAddress == 0;
    v15 = v13 + LogicalAddress;
    v26 = 0;
    v25 = *((_DWORD *)a3 + 3);
    if ( v14 )
    {
      v16 = *a3;
      goto LABEL_4;
    }
    v16 = v15 >> 12;
  }
  v26 = 1;
LABEL_4:
  v17 = *(_QWORD *)(a4 + 16);
  v18 = *(_WORD *)(a1 + 56);
  v27 = v16;
  v19 = CVirtualAddressAllocator::CommitVirtualAddressRange(
          v4,
          v17,
          v18,
          v6,
          *(_QWORD *)(v17 + 80),
          (struct _DXGK_ADL *)&v25,
          0,
          (struct VIDMM_ALLOC **)(a4 + 24),
          0LL,
          0,
          0LL);
  if ( v19 < 0 )
  {
    WdLogSingleEntry4(3LL, *(_QWORD *)(v17 + 104), *(_QWORD *)(v17 + 112), v8, *(_QWORD *)(v17 + 80));
    WdLogGlobalForLineNumber = 16687;
    if ( v19 == -1073741267 )
    {
      *(_BYTE *)(a4 + 32) = 1;
    }
    return (unsigned int)v19;
  }
  else
  {
    v20 = (*(_DWORD *)(v17 + 72) >> 4) & 0x3F;
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v11 + 40232) + 8 * v20) + 476LL) & 1) != 0 )
    {
      v21 = *(_QWORD *)(*(_QWORD *)(v11 + 16) + 1264LL);
      if ( v21 )
      {
        v5 = (_DWORD *)(v21 + 144 * v20);
      }
      if ( (*v5 & 0x400) == 0 )
      {
        v23 = *(_QWORD *)(a4 + 40);
        *(_DWORD *)(a4 + 36) |= 1 << ((*(_DWORD *)(v17 + 72) >> 4) & 0x3F);
        if ( v23 >= *(_QWORD *)(v17 + 104) )
        {
          v23 = *(_QWORD *)(v17 + 104);
        }
        *(_QWORD *)(a4 + 40) = v23;
        v24 = *(_QWORD *)(a4 + 48);
        if ( v24 <= *(_QWORD *)(v17 + 112) )
        {
          v24 = *(_QWORD *)(v17 + 112);
        }
        *(_QWORD *)(a4 + 48) = v24;
      }
    }
    return 0LL;
  }
}
