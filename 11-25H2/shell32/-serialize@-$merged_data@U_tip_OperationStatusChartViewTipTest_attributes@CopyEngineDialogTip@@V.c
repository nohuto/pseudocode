/*
 * XREFs of ?serialize@?$merged_data@U_tip_OperationStatusChartViewTipTest_attributes@CopyEngineDialogTip@@Vtest_data_basic@tip2@@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1803C9D20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$?RV?$nvp@AEAU?$test_data_metrics@Vtest_data_basic@tip2@@@details@tip2@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU?$test_data_metrics@Vtest_data_basic@tip2@@@details@tip2@@@1@@Z @ 0x1803B9C30 (--$-RV-$nvp@AEAU-$test_data_metrics@Vtest_data_basic@tip2@@@details@tip2@@@tson@@@output_archive.c)
 *     ??$?RV?$nvp@AEAVtest_data_basic@tip2@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAVtest_data_basic@tip2@@@1@@Z @ 0x1803B9CAC (--$-RV-$nvp@AEAVtest_data_basic@tip2@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEAVte.c)
 */

tson::output_archive *__fastcall tip2::details::merged_data<CopyEngineDialogTip::_tip_OperationStatusChartViewTipTest_attributes,tip2::test_data_basic>::serialize(
        __int64 a1,
        tson::output_archive *a2,
        char a3)
{
  tson::output_archive *result; // rax
  const char *v7; // [rsp+20h] [rbp-30h] BYREF
  char v8; // [rsp+28h] [rbp-28h]
  _QWORD *v9; // [rsp+30h] [rbp-20h]
  _QWORD v10[2]; // [rsp+38h] [rbp-18h] BYREF

  if ( (a3 & 2) != 0 )
  {
    if ( a1 )
      v10[0] = a1 + 256;
    else
      v10[0] = 0LL;
    v8 = 7;
    v10[1] = a1 + 184;
    v7 = "metrics";
    v9 = v10;
    result = tson::output_archive::operator()<tson::nvp<tip2::details::test_data_metrics<tip2::test_data_basic> &>>(
               a2,
               (__int64)&v7);
  }
  if ( (a3 & 1) != 0 )
  {
    v8 = 4;
    v7 = "test";
    v9 = (_QWORD *)((a1 + 256) & -(__int64)(a1 != 0));
    return tson::output_archive::operator()<tson::nvp<tip2::test_data_basic &>>(a2, (__int64)&v7);
  }
  return result;
}
