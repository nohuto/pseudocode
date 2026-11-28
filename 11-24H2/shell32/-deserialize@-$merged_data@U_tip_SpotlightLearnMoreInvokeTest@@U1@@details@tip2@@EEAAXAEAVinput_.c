/*
 * XREFs of ?deserialize@?$merged_data@U_tip_SpotlightLearnMoreInvokeTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1804E21B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

tson::input_archive *__fastcall tip2::details::merged_data<_tip_SpotlightLearnMoreInvokeTest,_tip_SpotlightLearnMoreInvokeTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  return tson::input_archive::operator()<_tip_SpotlightLearnMoreInvokeTest &>(
           (tson::input_archive *)a2,
           (a1 + 256) & -(__int64)(a1 != 0));
}
