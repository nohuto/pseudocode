/*
 * XREFs of ??$?RV?$nvp@AEAVtest_data_basic@tip2@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAVtest_data_basic@tip2@@@1@@Z @ 0x1803B1F8C
 * Callers:
 *     ?serialize@?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1803C1E80 (-serialize@-$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@V.c)
 * Callees:
 *     ??$process@AEAVtest_data_basic@tip2@@@output_archive@tson@@AEAAXAEAVtest_data_basic@tip2@@@Z @ 0x1803B2B40 (--$process@AEAVtest_data_basic@tip2@@@output_archive@tson@@AEAAXAEAVtest_data_basic@tip2@@@Z.c)
 */

tson *__fastcall tson::output_archive::operator()<tson::nvp<tip2::test_data_basic &>>(tson *a1, __int64 a2)
{
  char v2; // r8

  v2 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *((_BYTE *)a1 + 8) = v2;
  tson::output_archive::process<tip2::test_data_basic &>(a1);
  return a1;
}
