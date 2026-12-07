/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_ColumnSmartFillTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ColumnSmartFillTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z
 *     ??$process@V?$nvp@AEAI@tson@@V?$nvp@AEAJ@2@V32@V32@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAJ@1@111@Z
 */

void __fastcall _tip_ColumnSmartFillTest::serialize<tson::output_archive>(__int64 a1, __int64 a2, __int64 a3)
{
  const char *v4; // [rsp+30h] [rbp-39h] BYREF
  char v5; // [rsp+38h] [rbp-31h]
  __int64 v6; // [rsp+40h] [rbp-29h]
  const char *v7; // [rsp+48h] [rbp-21h] BYREF
  char v8; // [rsp+50h] [rbp-19h]
  __int64 v9; // [rsp+58h] [rbp-11h]
  const char *v10; // [rsp+60h] [rbp-9h] BYREF
  char v11; // [rsp+68h] [rbp-1h]
  __int64 v12; // [rsp+70h] [rbp+7h]
  const char *v13; // [rsp+78h] [rbp+Fh] BYREF
  char v14; // [rsp+80h] [rbp+17h]
  __int64 v15; // [rsp+88h] [rbp+1Fh]
  const char *v16; // [rsp+90h] [rbp+27h] BYREF
  char v17; // [rsp+98h] [rbp+2Fh]
  __int64 v18; // [rsp+A0h] [rbp+37h]
  const char *v19; // [rsp+A8h] [rbp+3Fh] BYREF
  char v20; // [rsp+B0h] [rbp+47h]
  __int64 v21; // [rsp+B8h] [rbp+4Fh]

  v8 = 15;
  v7 = "resultRect.left";
  v11 = 16;
  v9 = a1 + 48;
  v14 = 14;
  v10 = "resultRect.right";
  v12 = a1 + 56;
  v13 = "workArea.right";
  v15 = a1 + 28;
  v16 = "workArea.left";
  v18 = a1 + 20;
  v19 = "dpi";
  v21 = a1 + 36;
  v4 = "horizontalPosition";
  v6 = a1 + 16;
  v17 = 13;
  v20 = 3;
  v5 = 18;
  tson::output_archive::process<tson::nvp<int &>>(a2, (__int64)&v4, a3);
  tson::output_archive::process<tson::nvp<unsigned int &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<long &>>(
    a2,
    (__int64)&v19,
    (__int64)&v16,
    (__int64)&v13,
    (__int64)&v10,
    (__int64)&v7);
}
