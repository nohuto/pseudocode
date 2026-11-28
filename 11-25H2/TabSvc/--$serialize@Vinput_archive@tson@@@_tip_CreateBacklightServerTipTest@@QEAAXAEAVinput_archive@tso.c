/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_CreateBacklightServerTipTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18001B550
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x18002CD80 (-deserialize@-$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@EEAAXAEAVinput_.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x18001AB04 (--$process@V-$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEAK@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAK@1@@Z @ 0x18001ABC0 (--$process@V-$nvp@AEAK@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAK@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x18001AEF8 (--$process@V-$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 */

bool __fastcall _tip_CreateBacklightServerTipTest::serialize<tson::input_archive>(__int64 a1, __int64 *a2)
{
  const char *v4; // [rsp+20h] [rbp-29h] BYREF
  char v5; // [rsp+28h] [rbp-21h]
  __int64 v6; // [rsp+30h] [rbp-19h]
  const char *v7; // [rsp+38h] [rbp-11h] BYREF
  char v8; // [rsp+40h] [rbp-9h]
  __int64 v9; // [rsp+48h] [rbp-1h]
  const char *v10; // [rsp+50h] [rbp+7h] BYREF
  char v11; // [rsp+58h] [rbp+Fh]
  __int64 v12; // [rsp+60h] [rbp+17h]
  const char *v13; // [rsp+68h] [rbp+1Fh] BYREF
  char v14; // [rsp+70h] [rbp+27h]
  __int64 v15; // [rsp+78h] [rbp+2Fh]
  const char *v16; // [rsp+80h] [rbp+37h] BYREF
  char v17; // [rsp+88h] [rbp+3Fh]
  __int64 v18; // [rsp+90h] [rbp+47h]

  v17 = 13;
  v14 = 9;
  v16 = "exceptionCode";
  v11 = 8;
  v18 = a1 + 32;
  v13 = "startCode";
  v15 = a1 + 28;
  v10 = "initCode";
  v12 = a1 + 24;
  v7 = "backlightServerExists";
  v9 = a1 + 20;
  v4 = "platformId";
  v6 = a1 + 16;
  v8 = 21;
  v5 = 10;
  tson::input_archive::process<tson::nvp<unsigned long &>>((__int64)a2, (__int64)&v4);
  tson::input_archive::process<tson::nvp<bool &>>(a2, (__int64)&v7);
  tson::input_archive::process<tson::nvp<long &>>((__int64)a2, (__int64)&v10);
  tson::input_archive::process<tson::nvp<long &>>((__int64)a2, (__int64)&v13);
  return tson::input_archive::process<tson::nvp<long &>>((__int64)a2, (__int64)&v16);
}
