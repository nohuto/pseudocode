/*
 * XREFs of InsertEndpointInAssignment @ 0x1400BE600
 * Callers:
 *     InetAcquireWildcardPortUnderLock @ 0x140082010 (InetAcquireWildcardPortUnderLock.c)
 *     SelectPortFromRange @ 0x1400BC634 (SelectPortFromRange.c)
 *     InetAcquireSpecificPortUnderLock @ 0x1400BDE60 (InetAcquireSpecificPortUnderLock.c)
 * Callees:
 *     QueryPortEndpointLocalAddress @ 0x1400BE760 (QueryPortEndpointLocalAddress.c)
 *     ComputePerProcHash @ 0x14012509C (ComputePerProcHash.c)
 */

char __fastcall InsertEndpointInAssignment(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 a4,
        unsigned __int16 a5,
        __int64 a6,
        char a7)
{
  char v8; // dl
  __int64 v11; // rbp
  int v12; // eax
  _QWORD *v13; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int16 v15; // r15
  __int64 v16; // rdx
  unsigned int v17; // ecx
  BOOL v18; // eax
  unsigned __int64 v19; // rdi
  unsigned int v20; // eax
  _RTL_DYNAMIC_HASH_TABLE *v21; // rcx
  ULONG_PTR v22; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 v25; // [rsp+88h] [rbp+20h] BYREF

  v8 = a7;
  v11 = a4;
  v12 = 0;
  *(_DWORD *)(a3 + 16) = 0;
  if ( (v8 & 2) != 0 )
  {
    v12 = 1;
    *(_DWORD *)(a3 + 16) = 1;
  }
  if ( (v8 & 0x10) != 0 )
    *(_DWORD *)(a3 + 16) = v12 | 2;
  v13 = (_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(a2 + 16) )
  {
    v15 = a5;
    do
    {
      v25 = 0;
      v16 = QueryPortEndpointLocalAddress(a1, *v13, &v25);
      if ( v16 != -1 && v15 >= v25 )
      {
        if ( v15 > v25 )
          break;
        v17 = a6 != 0;
        v18 = v16 != 0;
        if ( v17 >= v18 && v17 > v18 )
          break;
      }
      v13 = (_QWORD *)(*v13 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    while ( *v13 );
  }
  *(_QWORD *)a3 = *v13;
  *v13 = a3 | v11;
  LODWORD(NextEntryHashTable) = *(_DWORD *)a2;
  Context.Signature = 0LL;
  if ( ((unsigned __int8)NextEntryHashTable & 2) != 0 )
  {
    v19 = a3 & 0xFFFFFFFFFFFFFFFCuLL;
    v20 = ComputePerProcHash(*(unsigned __int16 *)(v19 + 50), *(unsigned __int16 *)(v19 + 54), *(_QWORD *)(v19 + 56));
    v21 = *(_RTL_DYNAMIC_HASH_TABLE **)(a2 + 24);
    *(_OWORD *)&Context.ChainHead = 0LL;
    v22 = v20;
    NextEntryHashTable = RtlLookupEntryHashTable(v21, v20, &Context);
    if ( NextEntryHashTable )
    {
      while ( WORD1(NextEntryHashTable[1].Linkage.Flink) != *(_WORD *)(v19 + 50)
           || HIWORD(NextEntryHashTable[1].Linkage.Flink) != *(_WORD *)(v19 + 54)
           || NextEntryHashTable[1].Linkage.Blink != *(_LIST_ENTRY **)(v19 + 56) )
      {
        NextEntryHashTable = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a2 + 24), &Context);
        if ( !NextEntryHashTable )
          goto LABEL_22;
      }
    }
    else
    {
LABEL_22:
      *(_BYTE *)(v19 + 52) = 1;
      LOBYTE(NextEntryHashTable) = RtlInsertEntryHashTable(
                                     *(PRTL_DYNAMIC_HASH_TABLE *)(a2 + 24),
                                     (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v19 + 24),
                                     v22,
                                     &Context);
    }
  }
  return (char)NextEntryHashTable;
}
