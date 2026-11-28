/*
 * XREFs of ?deserialize@?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1800EC090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall tip2::details::merged_data<_tip_ScreenTintToggledTest,_tip_ScreenTintToggledTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  tson::input_archive::process<_tip_ScreenTintToggledTest &>(
    (tson::input_archive *)a2,
    (a1 + 256) & -(__int64)(a1 != 0));
}
