/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_FileSystemDropTargetTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x180461B18
 * Callers:
 *     ?serialize@?$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1804648F0 (-serialize@-$merged_data@U_tip_FileSystemDropTargetTest@@U1@@details@tip2@@EEAAXAEAVoutput_archi.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000@Z @ 0x1802D7010 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@000@Z.c)
 */

char __fastcall _tip_FileSystemDropTargetTest::serialize<tson::output_archive>(__int64 a1, tson::output_archive *a2)
{
  const char *v3; // [rsp+30h] [rbp-9h] BYREF
  char v4; // [rsp+38h] [rbp-1h]
  __int64 v5; // [rsp+40h] [rbp+7h]
  const char *v6; // [rsp+48h] [rbp+Fh] BYREF
  char v7; // [rsp+50h] [rbp+17h]
  __int64 v8; // [rsp+58h] [rbp+1Fh]
  const char *v9; // [rsp+60h] [rbp+27h] BYREF
  char v10; // [rsp+68h] [rbp+2Fh]
  __int64 v11; // [rsp+70h] [rbp+37h]
  const char *v12; // [rsp+78h] [rbp+3Fh] BYREF
  char v13; // [rsp+80h] [rbp+47h]
  __int64 v14; // [rsp+88h] [rbp+4Fh]

  v4 = 7;
  v7 = 4;
  v3 = "reentry";
  v10 = 9;
  v5 = a1 + 19;
  v13 = 9;
  v6 = "drop";
  v8 = a1 + 18;
  v9 = "dragLeave";
  v11 = a1 + 17;
  v12 = "dragEnter";
  v14 = a1 + 16;
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           a2,
           (__int64)&v12,
           (__int64)&v9,
           (__int64)&v6,
           (__int64)&v3);
}
