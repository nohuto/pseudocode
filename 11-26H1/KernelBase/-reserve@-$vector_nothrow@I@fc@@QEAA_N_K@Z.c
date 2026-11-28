/*
 * XREFs of ?reserve@?$vector_nothrow@I@fc@@QEAA_N_K@Z @ 0x18017F528
 * Callers:
 *     ?update_published_features@registry_store@fc@@QEAAJAEBV?$vector_nothrow@I@2@0V?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@V?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@5@@Z @ 0x180122298 (-update_published_features@registry_store@fc@@QEAAJAEBV-$vector_nothrow@I@2@0V-$function@$$A6AJA.c)
 *     ??$query_list_from_wnf@I@details@fc@@YAJU_WNF_STATE_NAME@@AEAV?$vector_nothrow@I@1@PEA_K@Z @ 0x18017B0D8 (--$query_list_from_wnf@I@details@fc@@YAJU_WNF_STATE_NAME@@AEAV-$vector_nothrow@I@1@PEA_K@Z.c)
 *     ?push_back@?$vector_nothrow@I@fc@@QEAA_NAEBI@Z @ 0x18017ECCC (-push_back@-$vector_nothrow@I@fc@@QEAA_NAEBI@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall fc::vector_nothrow<unsigned int>::reserve(__int64 a1, unsigned __int64 a2)
{
  _DWORD *Heap; // rax
  _DWORD *v5; // rsi
  unsigned __int64 i; // rdx

  if ( a2 <= *(_QWORD *)(a1 + 8) )
  {
LABEL_8:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 4 * a2);
  v5 = Heap;
  if ( Heap )
  {
    if ( *(_QWORD *)a1 )
    {
      for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
        Heap[i] = *(_DWORD *)(*(_QWORD *)a1 + 4 * i);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)a1);
    }
    *(_QWORD *)a1 = v5;
    *(_QWORD *)(a1 + 8) = a2;
    goto LABEL_8;
  }
  return (char)Heap;
}
