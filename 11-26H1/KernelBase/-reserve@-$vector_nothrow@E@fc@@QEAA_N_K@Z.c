/*
 * XREFs of ?reserve@?$vector_nothrow@E@fc@@QEAA_N_K@Z @ 0x18017F488
 * Callers:
 *     ?read_storage_value@fc@@YAJ_KPEBEAEAUregistry_data_block@1@@Z @ 0x18017F340 (-read_storage_value@fc@@YAJ_KPEBEAEAUregistry_data_block@1@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall fc::vector_nothrow<unsigned char>::reserve(__int64 a1, SIZE_T a2)
{
  _BYTE *Heap; // rax
  _BYTE *v5; // rsi
  unsigned __int64 i; // rdx

  if ( a2 <= *(_QWORD *)(a1 + 8) )
  {
LABEL_8:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a2);
  v5 = Heap;
  if ( Heap )
  {
    if ( *(_QWORD *)a1 )
    {
      for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
        Heap[i] = *(_BYTE *)(i + *(_QWORD *)a1);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)a1);
    }
    *(_QWORD *)a1 = v5;
    *(_QWORD *)(a1 + 8) = a2;
    goto LABEL_8;
  }
  return (char)Heap;
}
