/*
 * XREFs of HalpAcpiGetRsdt
 * Callers:
 *     HalpAcpiGetTableFromBios
 * Callees:
 *     HalpAcpiCheckAndMapTable
 *     HalpAcpiCopyBiosTable
 *     HalpAcpiGetCachedTable
 *     HalpFlushTLB
 *     HalpMap
 *     HalpUnmapVirtualAddress
 *     memcmp
 *     memset_0
 *     MiUnmapContiguousMemory
 *     MmMapIoSpaceEx
 */

_QWORD *__fastcall HalpAcpiGetRsdt(__int64 a1)
{
  __int64 v1; // rax
  _QWORD *CachedTable; // rdi
  PHYSICAL_ADDRESS v4; // rcx
  int *v5; // rax
  unsigned __int64 v6; // rbx
  int v7; // eax
  bool v9; // si
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rbx
  _DWORD *v16; // rax
  unsigned __int64 v17; // rbx
  char *v18; // rsi
  __int64 v19; // rcx
  char *v20; // rax
  unsigned int v21; // [rsp+68h] [rbp+10h] BYREF

  v21 = 0;
  v1 = HalpAcpiTableCacheList;
  CachedTable = 0LL;
  while ( (__int64 *)v1 != &HalpAcpiTableCacheList )
  {
    if ( *(_DWORD *)(v1 + 24) == 1413763922 )
    {
      CachedTable = (_QWORD *)(v1 + 24);
      break;
    }
    v1 = *(_QWORD *)v1;
  }
  if ( CachedTable || (CachedTable = (_QWORD *)HalpAcpiGetCachedTable(1413763928, 0LL, 0LL)) != 0LL )
  {
    v4 = (PHYSICAL_ADDRESS)*(CachedTable - 1);
    if ( v4.QuadPart )
    {
      v5 = a1
         ? (int *)HalpMap(*(CachedTable - 1), ((*(CachedTable - 1) & 0xFFFuLL) + 4131) >> 12, 1u, 0, 4u, 0LL)
         : (int *)MmMapIoSpaceEx(v4, 0x24uLL, 0x204u);
      v6 = (unsigned __int64)v5;
      if ( v5 )
      {
        v7 = *v5;
        if ( v7 == 1413763922 || v7 == 1413763928 )
        {
          v9 = memcmp(CachedTable, (const void *)v6, 0x24uLL) == 0;
          if ( a1 )
          {
            v12 = ((v6 & 0xFFF) + 4131) >> 12;
            v13 = v6 + ((unsigned __int64)(unsigned int)v12 << 12) - 1;
            if ( v6 >= HalpOriginalHeapStart && v13 >= v6 && v13 <= HalpOriginalHeapEnd )
            {
              v14 = v6 & 0xFFFFFFFFFFFFF000uLL;
              if ( (_DWORD)v12 )
              {
                memset_0((void *)(8 * ((v14 >> 12) & 0xFFFFFFFFFLL) - 0x98000000000LL), 0, 8LL * (unsigned int)v12);
              }
              HalpFlushTLB();
              if ( HalpHeapStart > v14 )
              {
                HalpHeapStart = v14;
              }
            }
          }
          else
          {
            MiUnmapContiguousMemory(v6, 0x24uLL, 1);
          }
          if ( !v9 )
          {
            v16 = (_DWORD *)HalpAcpiCheckAndMapTable(a1, *(CachedTable - 1), 0x24u, 0, 0LL, 0LL, 1, &v21);
            v17 = (unsigned __int64)v16;
            if ( v16 )
            {
              v18 = HalpAcpiCopyBiosTable(a1, v16, *(CachedTable - 1));
              if ( a1 )
              {
                HalpUnmapVirtualAddress(v17, (v21 + 4095LL + (v17 & 0xFFF)) >> 12, 0);
              }
              else
              {
                MiUnmapContiguousMemory(v17, v21, 1);
              }
              if ( v18 )
              {
                v19 = HalpAcpiTableCacheList;
                v20 = v18 - 24;
                if ( *(__int64 **)(HalpAcpiTableCacheList + 8) != &HalpAcpiTableCacheList )
                {
                  __fastfail(3u);
                }
                *(_QWORD *)v20 = HalpAcpiTableCacheList;
                CachedTable = v18;
                *((_QWORD *)v20 + 1) = &HalpAcpiTableCacheList;
                *(_QWORD *)(v19 + 8) = v20;
                HalpAcpiTableCacheList = (__int64)(v18 - 24);
              }
            }
          }
        }
        else if ( a1 )
        {
          v10 = ((v6 & 0xFFF) + 4131) >> 12;
          v11 = v6 + ((unsigned __int64)(unsigned int)v10 << 12) - 1;
          if ( v6 >= HalpOriginalHeapStart && v11 >= v6 && v11 <= HalpOriginalHeapEnd )
          {
            v15 = v6 & 0xFFFFFFFFFFFFF000uLL;
            if ( (_DWORD)v10 )
            {
              memset_0((void *)(8 * ((v15 >> 12) & 0xFFFFFFFFFLL) - 0x98000000000LL), 0, 8LL * (unsigned int)v10);
            }
            HalpFlushTLB();
            if ( HalpHeapStart > v15 )
            {
              HalpHeapStart = v15;
            }
          }
        }
        else
        {
          MiUnmapContiguousMemory(v6, 0x24uLL, 1);
        }
      }
    }
  }
  return CachedTable;
}
