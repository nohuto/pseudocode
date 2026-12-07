/*
 * XREFs of ?deserialize@?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$process@AEAVtest_data_basic@tip2@@@input_archive@tson@@AEAAXAEAVtest_data_basic@tip2@@@Z
 */

void __fastcall tip2::details::merged_data<PinnedListTip::_tip_TaskbarEnterprisePinTest_attributes,tip2::test_data_basic>::deserialize(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::process<tip2::test_data_basic &>((tson *)a2, (a1 + 256) & -(__int64)(a1 != 0));
}
