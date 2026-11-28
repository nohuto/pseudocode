/*
 * XREFs of ?ReleaseTestHandle@ProcessTestManager@details@tip2@@AEAAXAEAUProcessTestData@23@@Z @ 0x1800D1AC8
 * Callers:
 *     ?TestQueryData@ProcessTestManager@details@tip2@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800D1734 (-TestQueryData@ProcessTestManager@details@tip2@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTe.c)
 *     TestClose @ 0x1800D1810 (TestClose.c)
 *     TestQueryData @ 0x1800D1890 (TestQueryData.c)
 * Callees:
 *     ??$RemoveTestFromVector@UProcessTestData@details@tip2@@@details@tip2@@YAXPEAUProcessTestData@01@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@@Z @ 0x18003F964 (--$RemoveTestFromVector@UProcessTestData@details@tip2@@@details@tip2@@YAXPEAUProcessTestData@01@.c)
 */

void __fastcall tip2::details::ProcessTestManager::ReleaseTestHandle(
        tip2::details::ProcessTestManager *this,
        struct tip2::details::ProcessTestData *a2)
{
  if ( (*(_DWORD *)a2)-- == 1 && (*((_DWORD *)a2 + 15) & 0x100) != 0 )
    tip2::details::RemoveTestFromVector<tip2::details::ProcessTestData>((__int64)a2, (__int64)this + 8);
}
