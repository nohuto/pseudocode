/*
 * XREFs of ??$?RAEAU_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@@input_archive@tson@@QEAAAEAV01@AEAU_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_FolderOptionsSearchTabDarkModeAppliedTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAJ@1@@Z
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?startNode@input_archive@tson@@QEAAXXZ
 */

tson::input_archive *__fastcall tson::input_archive::operator()<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest &>(
        tson::input_archive *this,
        __int64 a2)
{
  __int64 v4; // rdx
  const char *v6; // [rsp+20h] [rbp-50h] BYREF
  char v7; // [rsp+28h] [rbp-48h]
  __int64 v8; // [rsp+30h] [rbp-40h]
  const char *v9; // [rsp+38h] [rbp-38h] BYREF
  char v10; // [rsp+40h] [rbp-30h]
  __int64 v11; // [rsp+48h] [rbp-28h]
  const char *v12; // [rsp+50h] [rbp-20h] BYREF
  char v13; // [rsp+58h] [rbp-18h]
  __int64 v14; // [rsp+60h] [rbp-10h]

  tson::input_archive::startNode(this);
  v7 = 5;
  v6 = "dwmHr";
  v10 = 14;
  v8 = a2 + 20;
  v13 = 16;
  v9 = "actualDarkMode";
  v11 = a2 + 17;
  v12 = "expectedDarkMode";
  v14 = a2 + 16;
  tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
    (__int64)this,
    (__int64)&v12,
    (__int64)&v9,
    (__int64)&v6);
  tson::input_archive::finishNode(this, v4);
  return this;
}
