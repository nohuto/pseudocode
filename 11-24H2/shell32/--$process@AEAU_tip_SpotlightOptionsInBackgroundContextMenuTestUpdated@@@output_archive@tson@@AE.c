/*
 * XREFs of ??$process@AEAU_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@@output_archive@tson@@AEAAXAEAU_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@@Z @ 0x1804E0BCC
 * Callers:
 *     ?serialize@?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1804E2C90 (-serialize@-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated@@U1@@details@t.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800872F0 (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ?startNode@output_archive@tson@@QEAAXXZ @ 0x180087F08 (-startNode@output_archive@tson@@QEAAXXZ.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0@Z @ 0x1802B1CF8 (--$process@V-$nvp@AEA_N@tson@@V12@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@0@Z.c)
 */

void __fastcall tson::output_archive::process<_tip_SpotlightOptionsInBackgroundContextMenuTestUpdated &>(
        tson::output_archive *this,
        __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  const char *v8; // [rsp+20h] [rbp-50h] BYREF
  char v9; // [rsp+28h] [rbp-48h]
  __int64 v10; // [rsp+30h] [rbp-40h]
  const char *v11; // [rsp+38h] [rbp-38h] BYREF
  char v12; // [rsp+40h] [rbp-30h]
  __int64 v13; // [rsp+48h] [rbp-28h]
  const char *v14; // [rsp+50h] [rbp-20h] BYREF
  char v15; // [rsp+58h] [rbp-18h]
  __int64 v16; // [rsp+60h] [rbp-10h]

  tson::output_archive::startNode(this);
  v12 = 30;
  v11 = "spotlightStatusThroughRegistry";
  v15 = 25;
  v13 = a2 + 21;
  v9 = 11;
  v14 = "spotlightStatusThroughUDK";
  v16 = a2 + 20;
  v8 = "hresultCode";
  v10 = a2 + 16;
  tson::output_archive::process<tson::nvp<long &>>((__int64)this, (__int64 *)&v8, v4);
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>(this, (__int64)&v14, (__int64)&v11);
  tson::output_archive::finishNode(this, v5, v6, v7);
}
