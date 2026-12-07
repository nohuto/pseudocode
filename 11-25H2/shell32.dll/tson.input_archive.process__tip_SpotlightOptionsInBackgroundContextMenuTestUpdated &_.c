/*
 * XREFs of ??$process@AEAU_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@@input_archive@tson@@AEAAXAEAU_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?startNode@input_archive@tson@@QEAAXXZ
 */

void __fastcall tson::input_archive::process<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated &>(
        tson::input_archive *this,
        __int64 a2)
{
  __int64 v4; // rdx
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
  v9 = 30;
  v8 = "spotlightStatusThroughRegistry";
  v12 = 25;
  v10 = a2 + 21;
  v6 = 11;
  v11 = "spotlightStatusThroughUDK";
  v13 = a2 + 20;
  v5 = "hresultCode";
  v7 = a2 + 16;
  tson::input_archive::process<tson::nvp<long &>>((__int64)this, (__int64)&v5);
  tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>(this, (__int64)&v11, (__int64 *)&v8);
  tson::input_archive::finishNode(this, v4);
}
