/*
 * XREFs of ??$RemoveTestFromVector@UStoredTestData@details@tip2@@@details@tip2@@YAXPEAUStoredTestData@01@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@1@@Z @ 0x18016184C
 * Callers:
 *     ?ReleaseTestHandle@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAXAEAUStoredTestData@23@PEAUStoredProps@23@@Z @ 0x180177A40 (-ReleaseTestHandle@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAXAE.c)
 * Callees:
 *     ??1?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@QEAA@XZ @ 0x18012AE10 (--1-$unique_ptr@UStoredTestData@details@tip2@@U-$default_delete@UStoredTestData@details@tip2@@@s.c)
 *     ??$swap@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@$0A@@std@@YAXAEAV?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@0@0@Z @ 0x180176284 (--$swap@UStoredTestData@details@tip2@@U-$default_delete@UStoredTestData@details@tip2@@@std@@$0A@.c)
 */

void __fastcall tip2::details::RemoveTestFromVector<tip2::details::StoredTestData>(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx

  v3 = *(_QWORD **)a2;
  v5 = *(_QWORD *)a2 + 8LL * *(_QWORD *)(a2 + 16);
  while ( v3 != (_QWORD *)v5 )
  {
    if ( *v3 == a1 )
    {
      if ( v3 != (_QWORD *)(v5 - 8) )
        std::swap<tip2::details::StoredTestData,std::default_delete<tip2::details::StoredTestData>,0>();
      v6 = *(_QWORD *)(a2 + 16);
      if ( v6 )
      {
        std::unique_ptr<tip2::details::StoredTestData>::~unique_ptr<tip2::details::StoredTestData>((wil::details ***)(*(_QWORD *)a2 - 8LL + 8 * v6));
        --*(_QWORD *)(a2 + 16);
      }
      return;
    }
    ++v3;
  }
}
