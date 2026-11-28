/*
 * XREFs of ?reserve@?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@tip2@@QEAA_N_K@Z @ 0x1801770C8
 * Callers:
 *     ?DeserializeEnrichedAggregateBin@details@tip2@@YAJPEBE_KAEAV?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@2@@Z @ 0x18017249C (-DeserializeEnrichedAggregateBin@details@tip2@@YAJPEBE_KAEAV-$vector_nothrow@V-$unique_ptr@UAppS.c)
 *     ?push_back@?$vector_nothrow@V?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@tip2@@QEAA_N$$QEAV?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@@Z @ 0x180176C78 (-push_back@-$vector_nothrow@V-$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U-$default_.c)
 * Callees:
 *     ??_G?$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U?$default_delete@UAppSessionEnrichedAggregate@details@tip2@@@wistd@@@wistd@@QEAAPEAXI@Z @ 0x1801720B0 (--_G-$unique_ptr@UAppSessionEnrichedAggregate@details@tip2@@U-$default_delete@UAppSessionEnriche.c)
 */

char __fastcall tip2::vector_nothrow<wistd::unique_ptr<tip2::details::AppSessionEnrichedAggregate,wistd::default_delete<tip2::details::AppSessionEnrichedAggregate>>>::reserve(
        __int64 a1,
        unsigned __int64 a2)
{
  _QWORD *Heap; // rax
  _QWORD *v5; // r14
  unsigned __int64 i; // rsi
  __int64 v7; // rax

  if ( a2 <= *(_QWORD *)(a1 + 8) )
  {
LABEL_8:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8 * a2);
  v5 = Heap;
  if ( Heap )
  {
    if ( *(_QWORD *)a1 )
    {
      for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
      {
        v7 = *(_QWORD *)(*(_QWORD *)a1 + 8 * i);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * i) = 0LL;
        v5[i] = v7;
        wistd::unique_ptr<tip2::details::AppSessionEnrichedAggregate,wistd::default_delete<tip2::details::AppSessionEnrichedAggregate>>::`scalar deleting destructor'((void **)(*(_QWORD *)a1 + 8 * i));
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)a1);
    }
    *(_QWORD *)a1 = v5;
    *(_QWORD *)(a1 + 8) = a2;
    goto LABEL_8;
  }
  return (char)Heap;
}
