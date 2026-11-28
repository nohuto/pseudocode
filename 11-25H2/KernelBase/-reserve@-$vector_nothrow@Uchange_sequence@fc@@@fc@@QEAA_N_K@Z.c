/*
 * XREFs of ?reserve@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAA_N_K@Z @ 0x180176F5C
 * Callers:
 *     ??$recover_vector@PEAUTestData@details@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV?$vector_nothrow@PEAUTestData@details@tip2@@@1@@Z @ 0x18017195C (--$recover_vector@PEAUTestData@details@tip2@@@details@tip2@@YA_NQEAXPEBXAEAV-$vector_nothrow@PEA.c)
 *     ??$query_list_from_wnf@Uchange_sequence@fc@@@details@fc@@YAJU_WNF_STATE_NAME@@AEAV?$vector_nothrow@Uchange_sequence@fc@@@1@PEA_K@Z @ 0x18017A0D0 (--$query_list_from_wnf@Uchange_sequence@fc@@@details@fc@@YAJU_WNF_STATE_NAME@@AEAV-$vector_nothr.c)
 * Callees:
 *     <none>
 */

char __fastcall fc::vector_nothrow<fc::change_sequence>::reserve(__int64 a1, unsigned __int64 a2)
{
  _QWORD *Heap; // rax
  unsigned __int64 v5; // rdx
  _QWORD *v6; // rsi

  if ( a2 <= *(_QWORD *)(a1 + 8) )
  {
LABEL_8:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8 * a2);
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
          Heap[v5] = *(_QWORD *)(*(_QWORD *)a1 + 8 * v5);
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
