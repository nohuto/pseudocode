/*
 * XREFs of RtlpScanHeapAllocBlocks
 * Callers:
 *     RtlpScanProcessVirtualMemory
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DbgPrint
 *     RtlpDumpEntryInfo
 *     RtlpGetBlockInfo
 *     RtlpGetHeapBlock
 *     RtlSizeHeap
 */

char RtlpScanHeapAllocBlocks()
{
  __int64 *v0; // rbx
  __int64 j; // rbx
  __int64 BlockInfo; // rax
  int v3; // r10d
  __int64 v4; // rdi
  SIZE_T v5; // rax
  unsigned __int64 *v7; // rdi
  __int64 *v8; // rsi
  __int64 v9; // rcx
  unsigned __int64 i; // rcx
  __int64 HeapBlock; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  __int64 *v14; // rcx

  v0 = (__int64 *)RtlpBusyList;
  while ( v0 != &RtlpBusyList )
  {
    v7 = (unsigned __int64 *)v0[2];
    v8 = v0;
    v9 = v0[3];
    v0 = (__int64 *)*v0;
    for ( i = (unsigned __int64)v7 + v9; (unsigned __int64)(v7 + 1) <= i; i = v8[3] + v8[2] )
    {
      HeapBlock = RtlpGetHeapBlock(*v7);
      if ( HeapBlock )
      {
        if ( !*(_DWORD *)(HeapBlock + 32) )
        {
          v12 = *(_QWORD *)HeapBlock;
          if ( *(_QWORD *)(*(_QWORD *)HeapBlock + 8LL) != HeapBlock
            || (v13 = *(_QWORD **)(HeapBlock + 8), *v13 != HeapBlock)
            || (*v13 = v12,
                *(_QWORD *)(v12 + 8) = v13,
                v14 = (__int64 *)qword_1801D8EA8,
                *(__int64 **)qword_1801D8EA8 != &RtlpBusyList) )
          {
            __fastfail(3u);
          }
          *(_QWORD *)HeapBlock = &RtlpBusyList;
          *(_QWORD *)(HeapBlock + 8) = v14;
          *v14 = HeapBlock;
          qword_1801D8EA8 = HeapBlock;
        }
        ++*(_DWORD *)(HeapBlock + 32);
        if ( !*(_QWORD *)(HeapBlock + 16) )
        {
          __debugbreak();
        }
      }
      ++v7;
    }
  }
  for ( j = RtlpLeakList; (__int64 *)j != &RtlpLeakList; j = *(_QWORD *)j )
  {
    BlockInfo = RtlpGetBlockInfo((_QWORD *)RtlpProcessMemoryMap, *(_QWORD *)(j + 16));
    v4 = BlockInfo;
    if ( BlockInfo )
    {
      if ( *((_QWORD *)&xmmword_1801D9020 + 1) )
      {
        v5 = RtlSizeHeap(*(HANDLE *)(BlockInfo + 8), 0, *(PCVOID *)(j + 16));
        (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD, SIZE_T, _DWORD, _QWORD))&xmmword_1801D9020 + 1))(
          0LL,
          *(_QWORD *)(v4 + 8),
          *(_QWORD *)(j + 16),
          v5,
          0,
          0LL);
      }
      else
      {
        if ( !v3 )
        {
          DbgPrint("Below is a list of potentially leaked heap entries \nuse !heap -i Entry -h Heap for more information\n\n");
          DbgPrint("Entry     Heap              Size       \n");
          DbgPrint("---------------------------------------\n");
        }
        RtlpDumpEntryInfo(*(_DWORD **)(v4 + 8), *(unsigned __int8 **)(j + 16));
      }
      ++RtlpLeaksCount;
    }
  }
  if ( *((_QWORD *)&xmmword_1801D9020 + 1) )
  {
    (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))&xmmword_1801D9020 + 1))(
      0LL,
      0LL,
      0LL,
      0LL,
      0,
      0LL);
  }
  return 1;
}
