/*
 * XREFs of HalpAcpiCheckAndMapTable
 * Callers:
 *     HalpAcpiGetAllTablesWork
 *     HalpAcpiGetFacsMapping
 *     HalpAcpiGetRsdt
 *     HalpAcpiGetTableFromBios
 * Callees:
 *     HalpFlushTLB
 *     HalpMap
 *     memset_0
 *     MiUnmapContiguousMemory
 *     MmMapIoSpaceEx
 *     strncmp
 */

unsigned __int64 __fastcall HalpAcpiCheckAndMapTable(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        char *Str1,
        char *a6,
        char a7,
        _DWORD *a8)
{
  unsigned __int64 v8; // rsi
  __int64 v13; // rbp
  PVOID v14; // rax
  unsigned __int64 v15; // rdi
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdi
  unsigned __int64 v20; // rax
  int v21; // ecx
  char v22; // r8
  char *v23; // rdx
  char v24; // al
  char v25; // al
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rdi

  v8 = 0LL;
  if ( !a2 )
  {
    return v8;
  }
  LODWORD(v13) = 36;
  v14 = a1
      ? (PVOID)HalpMap(a2, ((unsigned __int64)(a2 & 0xFFF) + 4131) >> 12, 1u, 0, 4u, 0LL)
      : MmMapIoSpaceEx((PHYSICAL_ADDRESS)a2, 0x24uLL, 0x204u);
  v15 = (unsigned __int64)v14;
  if ( !v14 )
  {
    return v8;
  }
  if ( *((_DWORD *)v14 + 1) < a3
    || a4 && *(_DWORD *)v14 != a4
    || Str1 && strncmp(Str1, (const char *)v14 + 10, 6uLL)
    || a6 && strncmp(a6, (const char *)(v15 + 16), 8uLL) )
  {
    if ( !v15 )
    {
      return v8;
    }
    goto LABEL_9;
  }
  v13 = *(unsigned int *)(v15 + 4);
  if ( a1 )
  {
    v26 = ((v15 & 0xFFF) + 4131) >> 12;
    v27 = v15 + ((unsigned __int64)(unsigned int)v26 << 12) - 1;
    if ( v15 >= HalpOriginalHeapStart && v27 >= v15 && v27 <= HalpOriginalHeapEnd )
    {
      v28 = v15 & 0xFFFFFFFFFFFFF000uLL;
      if ( (_DWORD)v26 )
      {
        memset_0((void *)(8 * ((v28 >> 12) & 0xFFFFFFFFFLL) - 0x98000000000LL), 0, 8LL * (unsigned int)v26);
      }
      HalpFlushTLB();
      if ( HalpHeapStart > v28 )
      {
        HalpHeapStart = v28;
      }
    }
    v20 = HalpMap(a2, (v13 + (unsigned __int64)(a2 & 0xFFF) + 4095) >> 12, 1u, 0, 4u, 0LL);
  }
  else
  {
    MiUnmapContiguousMemory(v15, 0x24uLL, 1);
    v20 = (unsigned __int64)MmMapIoSpaceEx((PHYSICAL_ADDRESS)a2, (unsigned int)v13, 0x204u);
  }
  v15 = v20;
  if ( v20 )
  {
    if ( !a7 )
    {
      goto LABEL_27;
    }
    v21 = *(_DWORD *)(v20 + 4);
    v22 = 0;
    if ( !v21 )
    {
      goto LABEL_27;
    }
    v23 = (char *)v20;
    do
    {
      v24 = *v23++;
      v25 = v22 + v24;
      v22 = v25;
      --v21;
    }
    while ( v21 );
    if ( !v25 )
    {
LABEL_27:
      v8 = v15;
      *a8 = v13;
      return v8;
    }
LABEL_9:
    if ( a1 )
    {
      v17 = ((v15 & 0xFFF) + (unsigned int)v13 + 4095LL) >> 12;
      v18 = v15 + ((unsigned __int64)(unsigned int)v17 << 12) - 1;
      if ( v15 >= HalpOriginalHeapStart && v18 >= v15 && v18 <= HalpOriginalHeapEnd )
      {
        v19 = v15 & 0xFFFFFFFFFFFFF000uLL;
        if ( (_DWORD)v17 )
        {
          memset_0((void *)(8 * ((v19 >> 12) & 0xFFFFFFFFFLL) - 0x98000000000LL), 0, 8LL * (unsigned int)v17);
        }
        HalpFlushTLB();
        if ( HalpHeapStart > v19 )
        {
          HalpHeapStart = v19;
        }
      }
    }
    else
    {
      MiUnmapContiguousMemory(v15, (unsigned int)v13, 1);
    }
  }
  return v8;
}
