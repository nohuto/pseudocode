/*
 * XREFs of ?reserve@?$vector_nothrow@E@fc@@QEAA_N_K@Z @ 0x180176E18
 * Callers:
 *     ?resize@?$vector_nothrow@E@tip2@@QEAA_N_K@Z @ 0x180177258 (-resize@-$vector_nothrow@E@tip2@@QEAA_N_K@Z.c)
 *     ?read_storage_value@fc@@YAJ_KPEBEAEAUregistry_data_block@1@@Z @ 0x18017EC58 (-read_storage_value@fc@@YAJ_KPEBEAEAUregistry_data_block@1@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall fc::vector_nothrow<unsigned char>::reserve(__int64 a1, SIZE_T a2)
{
  _BYTE *Heap; // rax
  unsigned __int64 v5; // rdx
  _BYTE *v6; // rsi

  if ( a2 <= *(_QWORD *)(a1 + 8) )
  {
LABEL_8:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a2);
  v5 = 0LL;
  v6 = Heap;
  if ( Heap )
  {
    if ( *(_QWORD *)a1 )
    {
      if ( *(_QWORD *)(a1 + 16) )
      {
        do
        {
          Heap[v5] = *(_BYTE *)(v5 + *(_QWORD *)a1);
          ++v5;
        }
        while ( v5 < *(_QWORD *)(a1 + 16) );
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)a1);
    }
    *(_QWORD *)a1 = v6;
    *(_QWORD *)(a1 + 8) = a2;
    goto LABEL_8;
  }
  return (char)Heap;
}
