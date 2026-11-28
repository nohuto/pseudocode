/*
 * XREFs of ??$RemoveTestFromVector@UStoredTestData@details@tip2@@@details@tip2@@YAXPEAUStoredTestData@01@AEAV?$vector_nothrow@V?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@@1@@Z @ 0x18015C950
 * Callers:
 *     ?ReleaseTestHandle@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAXAEAUStoredTestData@23@PEAUStoredProps@23@@Z @ 0x180174484 (-ReleaseTestHandle@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAXAE.c)
 * Callees:
 *     ??$swap@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@$0A@@std@@YAXAEAV?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@0@0@Z @ 0x180125920 (--$swap@UStoredTestData@details@tip2@@U-$default_delete@UStoredTestData@details@tip2@@@std@@$0A@.c)
 *     ??1?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@QEAA@XZ @ 0x180125A00 (--1-$unique_ptr@UStoredTestData@details@tip2@@U-$default_delete@UStoredTestData@details@tip2@@@s.c)
 */

void __fastcall tip2::details::RemoveTestFromVector<tip2::details::StoredTestData>(__int64 a1, __int64 a2)
{
  __int64 *v3; // rcx
  __int64 v5; // rdx
  __int64 *v6; // rdx
  __int64 v7; // rcx

  v3 = *(__int64 **)a2;
  v5 = *(_QWORD *)a2 + 8LL * *(_QWORD *)(a2 + 16);
  while ( v3 != (__int64 *)v5 )
  {
    if ( *v3 == a1 )
    {
      v6 = (__int64 *)(v5 - 8);
      if ( v3 != v6 )
        std::swap<tip2::details::StoredTestData,std::default_delete<tip2::details::StoredTestData>,0>(v3, v6);
      v7 = *(_QWORD *)(a2 + 16);
      if ( v7 )
      {
        std::unique_ptr<tip2::details::StoredTestData>::~unique_ptr<tip2::details::StoredTestData>(
          (wil::details ***)(*(_QWORD *)a2 - 8LL + 8 * v7),
          v6);
        --*(_QWORD *)(a2 + 16);
      }
      return;
    }
    ++v3;
  }
}
