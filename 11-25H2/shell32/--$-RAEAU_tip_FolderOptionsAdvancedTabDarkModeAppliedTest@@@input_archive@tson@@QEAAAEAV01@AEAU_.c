/*
 * XREFs of ??$?RAEAU_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@@input_archive@tson@@QEAAAEAV01@AEAU_tip_FolderOptionsAdvancedTabDarkModeAppliedTest@@@Z @ 0x1804CFED0
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_FolderOptionsSearchTabDarkModeAppliedTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1804D3EE0 (-deserialize@-$merged_data@U_tip_FolderOptionsSearchTabDarkModeAppliedTest@@U1@@details@tip2@@EE.c)
 * Callees:
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x180137B20 (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAJ@1@@Z @ 0x180137B4C (--$process@V-$nvp@AEA_N@tson@@V12@V-$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@0$.c)
 *     ?finishNode@input_archive@tson@@QEAAXXZ @ 0x18020C1C0 (-finishNode@input_archive@tson@@QEAAXXZ.c)
 */

tson::input_archive *__fastcall tson::input_archive::operator()<_tip_FolderOptionsAdvancedTabDarkModeAppliedTest &>(
        tson::input_archive *this,
        __int64 a2)
{
  const char *v5; // [rsp+20h] [rbp-50h] BYREF
  char v6; // [rsp+28h] [rbp-48h]
  __int64 v7; // [rsp+30h] [rbp-40h]
  const char *v8; // [rsp+38h] [rbp-38h] BYREF
  char v9; // [rsp+40h] [rbp-30h]
  __int64 v10; // [rsp+48h] [rbp-28h]
  const char *v11; // [rsp+50h] [rbp-20h] BYREF
  char v12; // [rsp+58h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp-10h]

  tson::input_archive::startNode(this);
  v6 = 5;
  v5 = "dwmHr";
  v9 = 14;
  v7 = a2 + 20;
  v12 = 16;
  v8 = "actualDarkMode";
  v10 = a2 + 17;
  v11 = "expectedDarkMode";
  v13 = a2 + 16;
  tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
    (__int64)this,
    (__int64)&v11,
    (__int64)&v8,
    (__int64)&v5);
  tson::input_archive::finishNode(this);
  return this;
}
