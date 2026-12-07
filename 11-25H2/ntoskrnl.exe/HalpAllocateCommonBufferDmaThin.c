/*
 * XREFs of HalpAllocateCommonBufferDmaThin
 * Callers:
 *     HalAllocateCommonBufferDmaThinEx
 *     HalAllocateCommonBufferWithBoundsDmaThin
 *     HalAllocateDomainCommonBufferDmaThin
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     HalpAllocateCommonBufferEntry
 *     HalpDmaDereferenceDomainObject
 *     HalpDmaReferenceDomainObject
 *     MiFreePagesFromMdl
 *     MmAllocateContiguousMemoryEx
 *     MmAllocateNodePagesForMdlEx
 *     MmAllocatePagesForMdlEx
 *     MmFreeContiguousMemory
 *     MmGetPhysicalAddress
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 */

__int64 __fastcall HalpAllocateCommonBufferDmaThin(
        __int64 a1,
        PHYSICAL_ADDRESS *a2,
        PHYSICAL_ADDRESS *a3,
        int a4,
        char a5,
        MEMORY_CACHING_TYPE *a6,
        NODE_REQUIREMENT IdealNode,
        PHYSICAL_ADDRESS *a8,
        _RTL_BALANCED_NODE **a9)
{
  _RTL_BALANCED_NODE *v9; // r15
  ULONG_PTR v10; // r12
  _RTL_BALANCED_NODE *v12; // r14
  int CommonBufferEntry; // esi
  __int64 v14; // rax
  PHYSICAL_ADDRESS v15; // rdi
  PHYSICAL_ADDRESS v16; // r8
  MEMORY_CACHING_TYPE v17; // esi
  __int64 v18; // r9
  PHYSICAL_ADDRESS PhysicalAddress; // rdi
  _RTL_BALANCED_NODE **v20; // rdi
  unsigned int v22; // ecx
  PHYSICAL_ADDRESS v23; // rdx
  struct _MDL *NodePagesForMdl; // rax
  __int64 v25; // rcx
  ULONG v26; // [rsp+50h] [rbp-39h]
  PVOID BaseAddress; // [rsp+60h] [rbp-29h] BYREF
  ULONG_PTR NumberOfBytes; // [rsp+68h] [rbp-21h] BYREF
  __int128 v29; // [rsp+70h] [rbp-19h] BYREF
  int v30; // [rsp+80h] [rbp-9h]
  char v33; // [rsp+E8h] [rbp+5Fh]

  v26 = 5;
  v30 = 0;
  v9 = 0LL;
  v33 = 0;
  v29 = 0LL;
  BaseAddress = 0LL;
  v10 = (a4 + 4095) & 0xFFFFF000;
  v12 = 0LL;
  CommonBufferEntry = HalpDmaReferenceDomainObject(a1);
  if ( CommonBufferEntry >= 0 )
  {
    v14 = *(_QWORD *)(a1 + 56);
    if ( v14 )
    {
      *(_BYTE *)(v14 + 524) = 1;
    }
    v15.QuadPart = 0LL;
    if ( a2 && a2->QuadPart )
    {
      v15 = *a2;
    }
    v16 = *(PHYSICAL_ADDRESS *)(a1 + 16);
    if ( a3 && v16.QuadPart > (unsigned __int64)a3->QuadPart )
    {
      v16 = *a3;
    }
    if ( v15.QuadPart > (unsigned __int64)v16.QuadPart
      || (v17 = MmCached, a6) && (v17 = *a6, *a6 > (unsigned int)MmCached) )
    {
      CommonBufferEntry = -1073741811;
    }
    else
    {
      v18 = *(_QWORD *)(a1 + 24);
      if ( (a5 & 1) != 0 )
      {
        v22 = 1;
        v10 = ((_DWORD)v10 + 0x1FFFFF) & 0xFFE00000;
        do
        {
          if ( 1LL << v22 >= (unsigned __int64)(unsigned int)v10 )
          {
            break;
          }
          ++v22;
        }
        while ( v22 < 0x3F );
        v26 = 101;
        v18 = 1LL << v22;
      }
      NumberOfBytes = v10;
      if ( MmAllocateContiguousMemoryEx(
             &NumberOfBytes,
             v15,
             v16,
             (PHYSICAL_ADDRESS)v18,
             IdealNode,
             v17 != MmNonCached ? 4 : 516,
             0LL,
             'DlaH',
             *(_DWORD *)(a1 + 48) == 2,
             &BaseAddress) >= 0 )
      {
        if ( NumberOfBytes == v10 )
        {
          v9 = (_RTL_BALANCED_NODE *)BaseAddress;
        }
        else
        {
          MmFreeContiguousMemory(BaseAddress);
        }
        if ( v9 )
        {
          goto LABEL_18;
        }
      }
      if ( *(_DWORD *)(a1 + 48) == 2
        && ((v23 = *(PHYSICAL_ADDRESS *)(a1 + 16), IdealNode != 0x80000000)
          ? (NodePagesForMdl = MmAllocateNodePagesForMdlEx(v15, v23, 0LL, v10, v17, IdealNode, v26))
          : (NodePagesForMdl = MmAllocatePagesForMdlEx(v15, v23, 0LL, v10, v17, v26)),
            (v12 = (_RTL_BALANCED_NODE *)NodePagesForMdl) != 0LL
         && (v9 = (_RTL_BALANCED_NODE *)MmMapLockedPagesSpecifyCache(NodePagesForMdl, 0, v17, 0LL, 0, 0x40000010u)) != 0LL) )
      {
LABEL_18:
        PhysicalAddress = MmGetPhysicalAddress(v9);
        if ( !v12 )
        {
LABEL_19:
          CommonBufferEntry = HalpAllocateCommonBufferEntry(v12, v9, 0LL, a1, ($424C8BBEF8F6C852886B4C6E806B5DB0)1, 0LL);
          *a8 = PhysicalAddress;
          v20 = a9;
          *a9 = v9;
          if ( CommonBufferEntry >= 0 )
          {
            return (unsigned int)CommonBufferEntry;
          }
          if ( v33 )
          {
            guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 40), 0LL, v10 >> 12);
          }
LABEL_31:
          HalpDmaDereferenceDomainObject((__int64 *)a1);
          if ( v9 )
          {
            if ( !v12 )
            {
              MmFreeContiguousMemory(v20);
              return (unsigned int)CommonBufferEntry;
            }
            MmUnmapLockedPages(v9, (PMDL)v12);
          }
          else if ( !v12 )
          {
            return (unsigned int)CommonBufferEntry;
          }
          MiFreePagesFromMdl((ULONG_PTR)v12, 0, 0, 0LL);
          ExFreePoolWithTag(v12, 0);
          return (unsigned int)CommonBufferEntry;
        }
        LODWORD(v29) = 0;
        v25 = *(_QWORD *)(a1 + 40);
        *((_QWORD *)&v29 + 1) = v12;
        CommonBufferEntry = guard_dispatch_icall_no_overrides(v25, 3LL, &v29);
        if ( CommonBufferEntry >= 0 )
        {
          PhysicalAddress.QuadPart = 0LL;
          v33 = 1;
          goto LABEL_19;
        }
      }
      else
      {
        CommonBufferEntry = -1073741670;
      }
    }
    v20 = a9;
    goto LABEL_31;
  }
  return (unsigned int)CommonBufferEntry;
}
