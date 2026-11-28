/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_DiscImageMountTipTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18044FAF8
 * Callers:
 *     ?serialize@?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1804544D0 (-serialize@-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800872F0 (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x180088338 (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ?saveValue@output_archive@tson@@QEAAXK@Z @ 0x1802916E8 (-saveValue@output_archive@tson@@QEAAXK@Z.c)
 */

char __fastcall _tip_DiscImageMountTipTest::serialize<tson::output_archive>(__int64 a1, __int64 a2)
{
  int v4; // edx
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  const char *v11; // [rsp+20h] [rbp-29h] BYREF
  char v12; // [rsp+28h] [rbp-21h]
  __int64 v13; // [rsp+30h] [rbp-19h]
  const char *v14; // [rsp+38h] [rbp-11h] BYREF
  char v15; // [rsp+40h] [rbp-9h]
  __int64 v16; // [rsp+48h] [rbp-1h]
  const char *v17; // [rsp+50h] [rbp+7h] BYREF
  char v18; // [rsp+58h] [rbp+Fh]
  __int64 v19; // [rsp+60h] [rbp+17h]
  const char *v20; // [rsp+68h] [rbp+1Fh] BYREF
  char v21; // [rsp+70h] [rbp+27h]
  __int64 v22; // [rsp+78h] [rbp+2Fh]
  const char *v23; // [rsp+80h] [rbp+37h] BYREF
  char v24; // [rsp+88h] [rbp+3Fh]
  __int64 v25; // [rsp+90h] [rbp+47h]

  *(_BYTE *)(a2 + 8) = 9;
  v23 = "mountAttempted";
  v24 = 14;
  v25 = a1 + 36;
  v21 = 7;
  v20 = "mountHr";
  v22 = a1 + 32;
  v17 = "smartScreenHr";
  v19 = a1 + 24;
  v14 = "elevated";
  v16 = a1 + 21;
  v11 = "deferred";
  v13 = a1 + 20;
  *(_QWORD *)a2 = "itemCount";
  v4 = *(_DWORD *)(a1 + 16);
  v18 = 13;
  v15 = 8;
  v12 = 8;
  tson::output_archive::saveValue((void ***)a2, v4);
  tson::output_archive::process<tson::nvp<bool &>>((tson::output_archive *)a2, (__int64)&v11, v5);
  tson::output_archive::process<tson::nvp<bool &>>((tson::output_archive *)a2, (__int64)&v14, v6);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v17, v7);
  *(_BYTE *)(a2 + 8) = 12;
  *(_QWORD *)a2 = "itemsChecked";
  tson::output_archive::saveValue((void ***)a2, *(_DWORD *)(a1 + 28));
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v20, v8);
  return tson::output_archive::process<tson::nvp<bool &>>((tson::output_archive *)a2, (__int64)&v23, v9);
}
