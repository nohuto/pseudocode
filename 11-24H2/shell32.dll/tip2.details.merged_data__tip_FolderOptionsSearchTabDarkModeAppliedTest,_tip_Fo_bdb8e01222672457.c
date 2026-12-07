/*
 * XREFs of ?deserialize@?$merged_data@U_tip_FolderOptionsSearchTabDarkModeAppliedTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?RAEAU_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@@input_archive@tson@@QEAAAEAV01@AEAU_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@@Z
 */

tson::input_archive *__fastcall tip2::details::merged_data<_tip_FolderOptionsSearchTabDarkModeAppliedTest,_tip_FolderOptionsSearchTabDarkModeAppliedTest>::deserialize(
        __int64 a1,
        __int64 a2)
{
  *(_BYTE *)(a2 + 24) = 4;
  *(_QWORD *)(a2 + 16) = "test";
  return tson::input_archive::operator()<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest &>(
           (tson::input_archive *)a2,
           (a1 + 256) & -(__int64)(a1 != 0));
}
