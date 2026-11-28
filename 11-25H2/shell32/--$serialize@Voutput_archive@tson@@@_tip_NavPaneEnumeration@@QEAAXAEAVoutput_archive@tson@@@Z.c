/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_NavPaneEnumeration@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18036EFCC
 * Callers:
 *     ?serialize@?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x180379DC0 (-serialize@-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tso.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800E79E8 (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ??$process@V?$nvp@AEAI@tson@@V12@V?$nvp@AEA_N@2@V12@V12@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@0$$QEAV?$nvp@AEA_N@1@001@Z @ 0x18036EC0C (--$process@V-$nvp@AEAI@tson@@V12@V-$nvp@AEA_N@2@V12@V12@V32@@output_archive@tson@@AEAAX$$QEAV-$n.c)
 */

char __fastcall _tip_NavPaneEnumeration::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2,
        __int64 a3)
{
  const char *v5; // [rsp+40h] [rbp-59h] BYREF
  char v6; // [rsp+48h] [rbp-51h]
  __int64 v7; // [rsp+50h] [rbp-49h]
  const char *v8; // [rsp+58h] [rbp-41h] BYREF
  char v9; // [rsp+60h] [rbp-39h]
  __int64 v10; // [rsp+68h] [rbp-31h]
  const char *v11; // [rsp+70h] [rbp-29h] BYREF
  char v12; // [rsp+78h] [rbp-21h]
  __int64 v13; // [rsp+80h] [rbp-19h]
  const char *v14; // [rsp+88h] [rbp-11h] BYREF
  char v15; // [rsp+90h] [rbp-9h]
  __int64 v16; // [rsp+98h] [rbp-1h]
  const char *v17; // [rsp+A0h] [rbp+7h] BYREF
  char v18; // [rsp+A8h] [rbp+Fh]
  __int64 v19; // [rsp+B0h] [rbp+17h]
  const char *v20; // [rsp+B8h] [rbp+1Fh] BYREF
  char v21; // [rsp+C0h] [rbp+27h]
  __int64 v22; // [rsp+C8h] [rbp+2Fh]
  const char *v23; // [rsp+D0h] [rbp+37h] BYREF
  char v24; // [rsp+D8h] [rbp+3Fh]
  __int64 v25; // [rsp+E0h] [rbp+47h]

  v9 = 20;
  v8 = "isCommonFolderDialog";
  v12 = 26;
  v10 = a1 + 34;
  v15 = 15;
  v11 = "firstFrequentChildPosition";
  v13 = a1 + 24;
  v14 = "galleryPosition";
  v16 = a1 + 28;
  v17 = "showAllFolders";
  v19 = a1 + 33;
  v20 = "primarySyncRootPosition";
  v22 = a1 + 20;
  v23 = "homePosition";
  v25 = a1 + 16;
  v5 = "enumDone";
  v7 = a1 + 32;
  v18 = 14;
  v21 = 23;
  v24 = 12;
  v6 = 8;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v5, a3);
  return tson::output_archive::process<tson::nvp<unsigned int &>,tson::nvp<unsigned int &>,tson::nvp<bool &>,tson::nvp<unsigned int &>,tson::nvp<unsigned int &>,tson::nvp<bool &>>(
           (__int64)a2,
           (__int64 *)&v23,
           (__int64 *)&v20,
           (__int64)&v17,
           (__int64 *)&v14,
           (__int64 *)&v11,
           (__int64)&v8);
}
