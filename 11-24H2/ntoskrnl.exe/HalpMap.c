/*
 * XREFs of HalpMap
 * Callers:
 *     HalMapIoSpace
 *     HalpAcpiAllocateMemory
 *     HalpAcpiCheckAndMapTable
 *     HalpAcpiGetRsdt
 *     HalpAcpiTableCacheInit
 *     HalpAllocateEarlyPages
 *     HalpAllocPhysicalMemoryEx
 *     HalpBlkAllocateAndShadowMemory
 *     HalpBlkAllocatePageTablePage
 *     HalpBlkInitializePageTables
 *     HalpInterruptParseMadt
 *     HalpIommuAllocateAndZeroPageTable
 *     HalpMapEarlyPages
 *     HalpMapPhysicalMemory64
 *     HalpMapPhysicalMemoryWriteThrough64
 *     HalpMmAllocateMemoryInternal
 *     HalpPciMapMmConfigPhysicalAddress
 *     HalpPowerWriteResetCommand
 *     HalpSetupAcpiPhase0
 *     HalpUsbLegacyStopOhciInterrupt
 * Callees:
 *     HalpFlushTLB
 *     HalpIsHeap64KRegionExecutable
 *     HalpMmGetPteAddressSafe
 */

unsigned __int64 __fastcall HalpMap(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        char a4,
        unsigned int a5,
        unsigned __int64 a6)
{
  __int64 v6; // r10
  __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  unsigned int v12; // esi
  unsigned __int64 v13; // r14
  _BYTE *PteAddressSafe; // rax
  unsigned __int64 v15; // r14
  unsigned int i; // r15d
  _BYTE *v17; // rax
  unsigned __int64 v18; // r9
  __int64 v19; // rax
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  bool v22; // zf
  char v23; // r10
  __int64 v24; // rax

  v6 = 1LL;
  if ( a3 > 1 )
  {
    return 0LL;
  }
  if ( a5 > 0x20 )
  {
    return 0LL;
  }
  v9 = 0x100000014LL;
  if ( !_bittest64(&v9, a5) )
  {
    return 0LL;
  }
  v10 = a6;
  if ( a6 )
  {
    if ( a6 >= HalpHeapEnd )
    {
      return 0LL;
    }
  }
  else
  {
    v10 = HalpHeapStart;
  }
LABEL_8:
  v12 = 0;
LABEL_9:
  while ( v12 < a2 )
  {
    v12 = 0;
    v13 = v10;
    while ( v12 < a2 )
    {
      if ( v13 == HalpHeapEnd )
      {
        return 0LL;
      }
      PteAddressSafe = (_BYTE *)HalpMmGetPteAddressSafe(v13);
      if ( !PteAddressSafe )
      {
        return 0LL;
      }
      v13 += 4096LL;
      v6 = 1LL;
      if ( (*PteAddressSafe & 1) != 0 )
      {
        v10 = v13;
        goto LABEL_9;
      }
      ++v12;
    }
    if ( a5 == 32 && (HalpIsHeap64KRegionExecutable(v10) || HalpIsHeap64KRegionExecutable(v10 + (a2 << 12) - 4096)) )
    {
      v10 += 4096LL;
      goto LABEL_8;
    }
    v15 = 0LL;
    for ( i = 0; i < a2; ++i )
    {
      v17 = (_BYTE *)HalpMmGetPteAddressSafe(v10 + (i << 12));
      if ( !v17 )
      {
        return 0LL;
      }
      v6 = 1LL;
      if ( (*v17 & 1) != 0 )
      {
        v15 = v10 + (i << 12);
      }
    }
    if ( v15 )
    {
      v10 = v15 + 4096;
      goto LABEL_8;
    }
  }
  v18 = v10 | a1 & 0xFFF;
  if ( v10 == HalpHeapStart )
  {
    HalpHeapStart = v10 + (a2 << 12);
  }
  if ( v12 )
  {
    v19 = 3LL;
    if ( a5 != 4 )
    {
      v19 = v6;
    }
    v20 = v19 | 0x8000000000000000uLL;
    if ( a5 == 32 )
    {
      v20 = v19;
    }
    v21 = v20 | 0x18;
    v22 = a3 == (_DWORD)v6;
    v23 = a4;
    if ( v22 )
    {
      v21 = v20;
    }
    do
    {
      v24 = v21 | a1 & 0xFFFFFFFFFF000LL;
      a1 += 4096LL;
      *(_QWORD *)(8 * ((v10 >> 12) & 0xFFFFFFFFFLL) - 0x98000000000LL) = v24;
      if ( a4 )
      {
        __invlpg((void *)v10);
      }
      v10 += 4096LL;
      --v12;
    }
    while ( v12 );
  }
  else
  {
    v23 = a4;
  }
  if ( !v23 )
  {
    HalpFlushTLB();
  }
  return v18;
}
