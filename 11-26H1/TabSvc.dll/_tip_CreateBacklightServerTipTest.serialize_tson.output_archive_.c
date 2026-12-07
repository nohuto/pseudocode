/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_CreateBacklightServerTipTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAK@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAK@1@@Z
 */

char __fastcall _tip_CreateBacklightServerTipTest::serialize<tson::output_archive>(__int64 a1, __int64 a2)
{
  const char *v5; // [rsp+20h] [rbp-60h] BYREF
  char v6; // [rsp+28h] [rbp-58h]
  __int64 v7; // [rsp+30h] [rbp-50h]
  const char *v8; // [rsp+38h] [rbp-48h] BYREF
  char v9; // [rsp+40h] [rbp-40h]
  __int64 v10; // [rsp+48h] [rbp-38h]
  const char *v11; // [rsp+50h] [rbp-30h] BYREF
  char v12; // [rsp+58h] [rbp-28h]
  __int64 v13; // [rsp+60h] [rbp-20h]
  const char *v14; // [rsp+68h] [rbp-18h] BYREF
  char v15; // [rsp+70h] [rbp-10h]
  __int64 v16; // [rsp+78h] [rbp-8h]

  v15 = 13;
  v12 = 9;
  v14 = "exceptionCode";
  v9 = 8;
  v16 = a1 + 32;
  v6 = 10;
  v11 = "startCode";
  v13 = a1 + 28;
  v8 = "initCode";
  v10 = a1 + 24;
  v5 = "platformId";
  v7 = a1 + 16;
  tson::output_archive::process<tson::nvp<unsigned long &>>(a2, (__int64 *)&v5);
  *(_BYTE *)(a2 + 8) = 21;
  *(_QWORD *)a2 = "backlightServerExists";
  tson::output_archive::operator()<bool &>((tson::write_buffer **)a2, (char *)(a1 + 20));
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v8);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v11);
  return tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v14);
}
