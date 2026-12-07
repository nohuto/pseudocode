/*
 * XREFs of ?deserialize@?$merged_data@U_tip_SetSpotlightCollectionTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?RV?$nvp@AEAVtest_data_basic@tip2@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAVtest_data_basic@tip2@@@1@@Z
 */

__int64 __fastcall tip2::details::merged_data<_tip_SetSpotlightCollectionTest_attributes,tip2::test_data_basic>::deserialize(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]

  LOBYTE(v4) = 4;
  return tson::input_archive::operator()<tson::nvp<tip2::test_data_basic &>>(
           a2,
           (__int64)&v3,
           a1 + 256,
           a2,
           (__int64)"test",
           v4,
           (a1 + 256) & -(__int64)(a1 != 0));
}
