/*
 * XREFs of ??$RemoveTestFromVector@UProcessTestData@details@tip2@@@details@tip2@@YAXPEAUProcessTestData@01@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@@Z @ 0x1800836FC
 * Callers:
 *     ?ReleaseTestHandle@ProcessTestManager@details@tip2@@AEAAXAEAUProcessTestData@23@@Z @ 0x180084244 (-ReleaseTestHandle@ProcessTestManager@details@tip2@@AEAAXAEAUProcessTestData@23@@Z.c)
 * Callees:
 *     ??1?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@QEAA@XZ @ 0x180083760 (--1-$unique_ptr@UProcessTestData@details@tip2@@U-$default_delete@UProcessTestData@details@tip2@@.c)
 *     ??$swap@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@$0A@@std@@YAXAEAV?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@0@0@Z @ 0x180125920 (--$swap@UStoredTestData@details@tip2@@U-$default_delete@UStoredTestData@details@tip2@@@std@@$0A@.c)
 */

__int64 __fastcall tip2::details::RemoveTestFromVector<tip2::details::ProcessTestData>(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _QWORD *v4; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx

  result = *(_QWORD *)(a2 + 16);
  v4 = *(_QWORD **)a2;
  v6 = *(_QWORD *)a2 + 8 * result;
  while ( v4 != (_QWORD *)v6 )
  {
    if ( *v4 == a1 )
    {
      if ( v4 != (_QWORD *)(v6 - 8) )
        result = std::swap<tip2::details::StoredTestData,std::default_delete<tip2::details::StoredTestData>,0>();
      v7 = *(_QWORD *)(a2 + 16);
      if ( v7 )
      {
        result = std::unique_ptr<tip2::details::ProcessTestData>::~unique_ptr<tip2::details::ProcessTestData>(*(_QWORD *)a2 - 8LL + 8 * v7);
        --*(_QWORD *)(a2 + 16);
      }
      return result;
    }
    ++v4;
  }
  return result;
}
