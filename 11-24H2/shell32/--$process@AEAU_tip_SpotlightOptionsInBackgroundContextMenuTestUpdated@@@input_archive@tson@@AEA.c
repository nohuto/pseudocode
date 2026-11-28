/*
 * XREFs of ??$process@AEAU_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@@input_archive@tson@@AEAAXAEAU_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@@Z @ 0x1804E0B2C
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1804E2280 (-deserialize@-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details.c)
 * Callees:
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x18013FC00 (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x18013FDC4 (--$process@V-$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0@Z @ 0x1802B1C20 (--$process@V-$nvp@AEA_N@tson@@V12@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@0@Z.c)
 */

void __fastcall tson::input_archive::process<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated &>(
        tson::input_archive *this,
        __int64 a2)
{
  const char *v4; // [rsp+20h] [rbp-50h] BYREF
  char v5; // [rsp+28h] [rbp-48h]
  __int64 v6; // [rsp+30h] [rbp-40h]
  const char *v7; // [rsp+38h] [rbp-38h] BYREF
  char v8; // [rsp+40h] [rbp-30h]
  __int64 v9; // [rsp+48h] [rbp-28h]
  const char *v10; // [rsp+50h] [rbp-20h] BYREF
  char v11; // [rsp+58h] [rbp-18h]
  __int64 v12; // [rsp+60h] [rbp-10h]

  tson::input_archive::startNode(this);
  v8 = 30;
  v7 = "spotlightStatusThroughRegistry";
  v11 = 25;
  v9 = a2 + 21;
  v5 = 11;
  v10 = "spotlightStatusThroughUDK";
  v12 = a2 + 20;
  v4 = "hresultCode";
  v6 = a2 + 16;
  tson::input_archive::process<tson::nvp<long &>>((__int64)this, (__int64)&v4);
  tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>(this, (__int64)&v10, (__int64 *)&v7);
  tson::input_archive::finishNode(this);
}
