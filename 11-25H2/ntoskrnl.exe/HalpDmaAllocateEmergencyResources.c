/*
 * XREFs of HalpDmaAllocateEmergencyResources
 * Callers:
 *     HalpDmaInit
 * Callees:
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     MmAllocateMappingAddress
 *     MmFreeMappingAddress
 */

__int64 __fastcall HalpDmaAllocateEmergencyResources(__int64 a1)
{
  __int64 v1; // rcx
  PMDL v3; // rcx
  PMDL v4; // rdx
  PMDL v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx

  MemoryDescriptorList = (PMDL)HalpMmAllocCtxAlloc(a1, 56LL);
  if ( !MemoryDescriptorList )
  {
    return 3221225626LL;
  }
  Mdl = (PMDL)HalpMmAllocCtxAlloc(v1, 56LL);
  v3 = Mdl;
  if ( !Mdl )
  {
    v4 = MemoryDescriptorList;
LABEL_5:
    HalpMmAllocCtxFree((__int64)v3, (__int64)v4);
    return 3221225626LL;
  }
  v5 = MemoryDescriptorList;
  *(_DWORD *)&MemoryDescriptorList->Size = 56;
  v5->Next = 0LL;
  v5->StartVa = 0LL;
  *(_QWORD *)&v5->ByteCount = 4096LL;
  *(_DWORD *)&v3->Size = 56;
  v3->Next = 0LL;
  v3->StartVa = 0LL;
  *(_QWORD *)&v3->ByteCount = 4096LL;
  v5->MdlFlags |= 2u;
  v3->MdlFlags |= 2u;
  qword_140E3EDB0 = MmAllocateMappingAddress(0x1000uLL, 'DlaH');
  if ( !qword_140E3EDB0 )
  {
    HalpMmAllocCtxFree(v6, (__int64)MemoryDescriptorList);
    v4 = Mdl;
    goto LABEL_5;
  }
  MappingAddress = MmAllocateMappingAddress(0x1000uLL, 'DlaH');
  if ( !MappingAddress )
  {
    HalpMmAllocCtxFree(v7, (__int64)MemoryDescriptorList);
    HalpMmAllocCtxFree(v8, (__int64)Mdl);
    MmFreeMappingAddress(qword_140E3EDB0, 'DlaH');
    return 3221225626LL;
  }
  qword_140E3EE00 = 0LL;
  return 0LL;
}
