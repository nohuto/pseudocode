/*
 * XREFs of ??$?RAEAU_tip_FolderOptionsSearchTabDarkModeAppliedTest@@@output_archive@tson@@QEAAAEAV01@AEAU_tip_FolderOptionsSearchTabDarkModeAppliedTest@@@Z @ 0x1804CFF6C
 * Callers:
 *     ?serialize@?$merged_data@U_tip_FolderOptionsSearchTabDarkModeAppliedTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1804D4330 (-serialize@-$merged_data@U_tip_FolderOptionsSearchTabDarkModeAppliedTest@@U1@@details@tip2@@EEAA.c)
 * Callees:
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x1800E7558 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ?finishNode@output_archive@tson@@QEAAXXZ @ 0x1800E7AC8 (-finishNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAJ@1@@Z @ 0x18022890C (--$process@V-$nvp@AEA_N@tson@@V12@V-$nvp@AEAJ@2@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@0.c)
 */

tson::output_archive *__fastcall tson::output_archive::operator()<_tip_FolderOptionsSearchTabDarkModeAppliedTest &>(
        tson::output_archive *this,
        __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v7; // [rsp+20h] [rbp-50h] BYREF
  char v8; // [rsp+28h] [rbp-48h]
  __int64 v9; // [rsp+30h] [rbp-40h]
  const char *v10; // [rsp+38h] [rbp-38h] BYREF
  char v11; // [rsp+40h] [rbp-30h]
  __int64 v12; // [rsp+48h] [rbp-28h]
  const char *v13; // [rsp+50h] [rbp-20h] BYREF
  char v14; // [rsp+58h] [rbp-18h]
  __int64 v15; // [rsp+60h] [rbp-10h]

  tson::output_archive::startNode(this);
  v8 = 5;
  v7 = "dwmHr";
  v11 = 14;
  v9 = a2 + 20;
  v14 = 16;
  v10 = "actualDarkMode";
  v12 = a2 + 17;
  v13 = "expectedDarkMode";
  v15 = a2 + 16;
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>>(
    this,
    (__int64)&v13,
    (__int64)&v10,
    (__int64 *)&v7);
  tson::output_archive::finishNode(this, v4, v5);
  return this;
}
