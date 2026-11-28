/*
 * XREFs of ??1?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@XZ @ 0x180176530
 * Callers:
 *     TipInitialize @ 0x1800F5AA4 (TipInitialize.c)
 *     TipInitializeGlobals @ 0x1800F5B60 (TipInitializeGlobals.c)
 * Callees:
 *     ??1TipRegistryStorage@details@tip2@@QEAA@XZ @ 0x1800F6734 (--1TipRegistryStorage@details@tip2@@QEAA@XZ.c)
 *     ??1?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@QEAA@XZ @ 0x18012AE10 (--1-$unique_ptr@UStoredTestData@details@tip2@@U-$default_delete@UStoredTestData@details@tip2@@@s.c)
 */

void __fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::~DurableTestManager<tip2::details::TipRegistryStorage>(
        __int64 a1)
{
  unsigned __int64 i; // rdi

  tip2::details::TipRegistryStorage::~TipRegistryStorage((tip2::details::TipRegistryStorage *)(a1 + 32));
  if ( *(_QWORD *)(a1 + 8) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 24); ++i )
      std::unique_ptr<tip2::details::StoredTestData>::~unique_ptr<tip2::details::StoredTestData>((wil::details ***)(*(_QWORD *)(a1 + 8) + 8 * i));
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(a1 + 8));
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
