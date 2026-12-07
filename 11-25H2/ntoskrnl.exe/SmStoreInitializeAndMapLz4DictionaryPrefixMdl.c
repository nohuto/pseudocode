/*
 * XREFs of SmStoreInitializeAndMapLz4DictionaryPrefixMdl
 * Callers:
 *     ?SmCompressCtxThreadParamsStart@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU_SM_COMPRESS_THREAD_PARAMS@1@_K@Z
 *     ?StAcquireReadContext@?$ST_STORE@USM_TRAITS@@@@SAPEAXPEAU1@K@Z
 * Callees:
 *     memmove
 *     MmGetPhysicalAddress
 *     MmMapLockedPagesSpecifyCache
 */

__int64 __fastcall SmStoreInitializeAndMapLz4DictionaryPrefixMdl(
        PMDL MemoryDescriptorList,
        __int64 a2,
        PVOID *a3,
        unsigned int a4)
{
  __int64 v4; // rbx
  __int64 v5; // rbp
  __int64 v8; // r10
  __int64 v10; // rsi
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  PVOID v12; // rax

  v4 = 0LL;
  v5 = a4;
  v8 = *(_DWORD *)(a2 + 40) + (a4 << 12);
  MemoryDescriptorList->Next = 0LL;
  MemoryDescriptorList->MdlFlags = 0;
  MemoryDescriptorList->StartVa = 0LL;
  *(_QWORD *)&MemoryDescriptorList->ByteCount = (unsigned int)v8;
  MemoryDescriptorList->Size = 8 * (((unsigned __int64)(v8 + 4095) >> 12) + 6);
  v10 = *(_DWORD *)(a2 + 40) >> 12;
  memmove(&MemoryDescriptorList[1], (const void *)(a2 + 48), 8LL * (unsigned int)v10);
  if ( (_DWORD)v5 )
  {
    do
    {
      PhysicalAddress = MmGetPhysicalAddress(*a3++);
      *((_QWORD *)&MemoryDescriptorList[1].Next + v10) = (unsigned __int64)PhysicalAddress.QuadPart >> 12;
      v10 = (unsigned int)(v10 + 1);
      --v5;
    }
    while ( v5 );
  }
  MemoryDescriptorList->MdlFlags |= 2u;
  v12 = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
  if ( v12 )
  {
    return (__int64)v12 + *(unsigned int *)(a2 + 40);
  }
  return v4;
}
