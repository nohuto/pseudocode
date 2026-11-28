/*
 * XREFs of ?reserve@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N_K@Z @ 0x18015385C
 * Callers:
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z @ 0x1801533BC (-get_or_add_flag_under_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z.c)
 * Callees:
 *     ??0test_flag@tip2@@QEAA@$$QEAU01@@Z @ 0x18014F160 (--0test_flag@tip2@@QEAA@$$QEAU01@@Z.c)
 *     ??_Gtest_flag@tip2@@QEAAPEAXI@Z @ 0x18014F6FC (--_Gtest_flag@tip2@@QEAAPEAXI@Z.c)
 */

char __fastcall tip2::vector_nothrow<tip2::test_flag>::reserve(__int64 a1, unsigned __int64 a2)
{
  PVOID Heap; // rax
  PVOID v5; // rbp
  unsigned __int64 i; // r14
  struct tagPROPVARIANT *v7; // rdx

  if ( a2 <= *(_QWORD *)(a1 + 8) )
  {
LABEL_8:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 104 * a2);
  v5 = Heap;
  if ( Heap )
  {
    if ( *(_QWORD *)a1 )
    {
      for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
      {
        tip2::test_flag::test_flag((__int64)v5 + 104 * i, 104 * i + *(_QWORD *)a1);
        tip2::test_flag::`scalar deleting destructor'((tip2::test_flag *)(104 * i + *(_QWORD *)a1), v7);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)a1);
    }
    *(_QWORD *)a1 = v5;
    *(_QWORD *)(a1 + 8) = a2;
    goto LABEL_8;
  }
  return (char)Heap;
}
