/*
 * XREFs of RtlpPopulateListIndex
 * Callers:
 *     RtlpCreateHeap
 *     RtlpExtendListLookup
 * Callees:
 *     DbgPrint
 *     RtlpAnalyzeHeapFailure
 *     RtlpHeapAddListEntry
 *     RtlpHeapHandleError
 *     RtlpHeapRemoveListEntry
 */

void __fastcall RtlpPopulateListIndex(__int64 a1, __int64 a2)
{
  unsigned int v4; // edx
  __int64 v5; // rcx
  unsigned __int64 v6; // r8
  __int64 *i; // rbp
  unsigned __int64 v8; // rsi
  __int64 j; // r15
  unsigned __int64 v10; // rcx
  unsigned int v11; // ecx
  unsigned int v12; // eax
  int v13; // eax

  *(_QWORD *)(a1 + 312) = a2;
  if ( *(_QWORD *)a2 )
  {
    v4 = *(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 24) - 1;
    v5 = 2 * v4;
    if ( !*(_DWORD *)(a2 + 12) )
    {
      v5 = v4;
    }
    *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8 * v5) = 0LL;
    v6 = (unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 24) - 1) >> 5;
    *(_DWORD *)(*(_QWORD *)(a2 + 40) + 4 * v6) &= ~(1 << ((*(_BYTE *)(a2 + 8) - *(_BYTE *)(a2 + 24) - 1) & 0x1F));
  }
  for ( i = *(__int64 **)(a1 + 344); (__int64 *)(a1 + 336) != i; i = (__int64 *)i[1] )
  {
    if ( *(_DWORD *)(a1 + 124) )
    {
      *((_DWORD *)i - 2) ^= *(_DWORD *)(a1 + 136);
      if ( *((_BYTE *)i - 5) != (*((_BYTE *)i - 8) ^ (unsigned __int8)(*((_BYTE *)i - 7) ^ *((_BYTE *)i - 6))) )
      {
        RtlpAnalyzeHeapFailure(a1, (unsigned __int64)(i - 2));
      }
    }
    v8 = *((unsigned __int16 *)i - 4);
    for ( j = a2; ; j = *(_QWORD *)j )
    {
      v10 = *(unsigned int *)(j + 8);
      if ( v8 < v10 )
      {
        break;
      }
      if ( !*(_QWORD *)j )
      {
        LODWORD(v8) = v10 - 1;
        break;
      }
    }
    if ( *(_QWORD *)a2 )
    {
      v11 = *(_DWORD *)(a2 + 8);
      v12 = v11 - 1;
      if ( *((unsigned __int16 *)i - 4) < v11 )
      {
        v12 = *((unsigned __int16 *)i - 4);
      }
      RtlpHeapRemoveListEntry(a1, a2, 1, i, v12, *((unsigned __int16 *)i - 4));
    }
    RtlpHeapAddListEntry(a1, j, 1, (__int64)i, v8, *((unsigned __int16 *)i - 4));
    if ( RtlpHeapErrorHandlerThreshold >= 1 )
    {
      v13 = *(_DWORD *)(*(_QWORD *)(j + 40) + 4 * ((unsigned __int64)(unsigned int)(v8 - *(_DWORD *)(j + 24)) >> 5));
      if ( !_bittest(&v13, ((_BYTE)v8 - *(_BYTE *)(j + 24)) & 0x1F) )
      {
        if ( NtCurrentPeb()->Ldr )
        {
          DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
        }
        else
        {
          DbgPrint("HEAP: ");
        }
        DbgPrint("RtlpGetBitState(LookupTable, (ULONG)(LookupIndex - LookupTable->BaseIndex))");
        RtlpHeapHandleError(1);
      }
    }
    if ( *(_DWORD *)(a1 + 124) )
    {
      *((_BYTE *)i - 5) = *((_BYTE *)i - 8) ^ *((_BYTE *)i - 7) ^ *((_BYTE *)i - 6);
      *((_DWORD *)i - 2) ^= *(_DWORD *)(a1 + 136);
    }
  }
}
