/*
 * XREFs of ??1ProcessTestData@details@tip2@@QEAA@XZ @ 0x18008379C
 * Callers:
 *     ??$CreateTestInVector@UProcessTestData@details@tip2@@@details@tip2@@YAPEAUProcessTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180081FB4 (--$CreateTestInVector@UProcessTestData@details@tip2@@@details@tip2@@YAPEAUProcessTestData@01@IW4.c)
 *     ??1?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@QEAA@XZ @ 0x180083760 (--1-$unique_ptr@UProcessTestData@details@tip2@@U-$default_delete@UProcessTestData@details@tip2@@.c)
 * Callees:
 *     CoTaskMemFree @ 0x1801073C0 (CoTaskMemFree.c)
 */

void __fastcall tip2::details::ProcessTestData::~ProcessTestData(tip2::details::ProcessTestData *this)
{
  _RTL_SRWLOCK *v2; // rcx
  void *v3; // rcx

  v2 = (_RTL_SRWLOCK *)*((_QWORD *)this + 10);
  if ( v2 )
    RtlReleaseSRWLockExclusive(v2);
  v3 = (void *)*((_QWORD *)this + 6);
  if ( v3 )
    CoTaskMemFree(v3);
}
