/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_ContextMenuSelectionTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1802D9A40
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1802FCB00 (-serialize@-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@EEAAXAEAVoutput_archi.c)
 * Callees:
 *     ??$process@V?$nvp@AEAW4ContextMenuType@FileExplorerTelemetryCommon@@@tson@@V?$nvp@AEAI@2@V32@V?$nvp@AEA_N@2@V32@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4ContextMenuType@FileExplorerTelemetryCommon@@@1@$$QEAV?$nvp@AEAI@1@1$$QEAV?$nvp@AEA_N@1@11@Z @ 0x1802D92A8 (--$process@V-$nvp@AEAW4ContextMenuType@FileExplorerTelemetryCommon@@@tson@@V-$nvp@AEAI@2@V32@V-$.c)
 */

bool __fastcall _tip_ContextMenuSelectionTest::serialize<tson::output_archive>(__int64 a1, tson::output_archive *a2)
{
  __int64 v3; // [rsp+40h] [rbp-39h] BYREF
  char v4; // [rsp+48h] [rbp-31h]
  __int64 v5; // [rsp+50h] [rbp-29h]
  __int64 v6; // [rsp+58h] [rbp-21h] BYREF
  char v7; // [rsp+60h] [rbp-19h]
  __int64 v8; // [rsp+68h] [rbp-11h]
  __int64 v9; // [rsp+70h] [rbp-9h] BYREF
  char v10; // [rsp+78h] [rbp-1h]
  __int64 v11; // [rsp+80h] [rbp+7h]
  const char *v12; // [rsp+88h] [rbp+Fh] BYREF
  char v13; // [rsp+90h] [rbp+17h]
  __int64 v14; // [rsp+98h] [rbp+1Fh]
  const char *v15; // [rsp+A0h] [rbp+27h] BYREF
  char v16; // [rsp+A8h] [rbp+2Fh]
  __int64 v17; // [rsp+B0h] [rbp+37h]
  const char *v18; // [rsp+B8h] [rbp+3Fh] BYREF
  char v19; // [rsp+C0h] [rbp+47h]
  __int64 v20; // [rsp+C8h] [rbp+4Fh]

  v4 = 25;
  v3 = (__int64)"expandedMenuDefaultItemId";
  v7 = 21;
  v5 = a1 + 36;
  v10 = 13;
  v6 = (__int64)"miniMenuDefaultItemId";
  v13 = 15;
  v8 = a1 + 32;
  v16 = 18;
  v9 = (__int64)"showCancelled";
  v11 = a1 + 28;
  v12 = "locationContext";
  v14 = a1 + 24;
  v15 = "selectedMenuItemId";
  v17 = a1 + 20;
  v18 = "contextMenuType";
  v20 = a1 + 16;
  v19 = 15;
  return tson::output_archive::process<tson::nvp<enum FileExplorerTelemetryCommon::ContextMenuType &>,tson::nvp<unsigned int &>,tson::nvp<unsigned int &>,tson::nvp<bool &>,tson::nvp<unsigned int &>,tson::nvp<unsigned int &>>(
           a2,
           (__int64 *)&v18,
           (__int64 *)&v15,
           (__int64 *)&v12,
           (__int64)&v9,
           &v6,
           &v3);
}
