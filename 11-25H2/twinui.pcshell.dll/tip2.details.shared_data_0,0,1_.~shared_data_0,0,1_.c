/*
 * XREFs of ??1?$shared_data@$0A@$0A@$00@details@tip2@@QEAA@XZ
 * Callers:
 *     ??1?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@QEAA@XZ
 *     ??1?$merged_data@U_tip_tip_test_dynamic_attributes@tip2@@Vtest_data_dynamic@2@@details@tip2@@QEAA@XZ
 * Callees:
 *     ??1test_state@tip2@@QEAA@XZ
 *     TestClose
 */

void __fastcall tip2::details::shared_data<0,0,1>::~shared_data<0,0,1>(__int64 a1)
{
  __int64 v2; // rcx

  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  v2 = *(_QWORD *)(a1 + 240);
  if ( v2 )
  {
    TestClose(v2);
  }
  tip2::test_state::~test_state((tip2::test_state *)(a1 + 8));
}
