/*
 * XREFs of ?reserve@?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@tip2@@QEAA_N_K@Z @ 0x180177190
 * Callers:
 *     ??$CreateTestInVector@UProcessTestData@details@tip2@@@details@tip2@@YAPEAUProcessTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180081FB4 (--$CreateTestInVector@UProcessTestData@details@tip2@@@details@tip2@@YAPEAUProcessTestData@01@IW4.c)
 * Callees:
 *     ??1?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@QEAA@XZ @ 0x180083760 (--1-$unique_ptr@UProcessTestData@details@tip2@@U-$default_delete@UProcessTestData@details@tip2@@.c)
 */

char __fastcall tip2::vector_nothrow<std::unique_ptr<tip2::details::ProcessTestData>>::reserve(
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
        std::unique_ptr<tip2::details::ProcessTestData>::~unique_ptr<tip2::details::ProcessTestData>((tip2::details::ProcessTestData **)(*(_QWORD *)a1 + 8 * i));
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)a1);
    }
    *(_QWORD *)a1 = v5;
    *(_QWORD *)(a1 + 8) = a2;
    goto LABEL_8;
  }
  return (char)Heap;
}
