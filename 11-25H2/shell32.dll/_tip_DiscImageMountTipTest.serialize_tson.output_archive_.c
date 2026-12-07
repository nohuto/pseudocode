/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_DiscImageMountTipTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 */

char __fastcall _tip_DiscImageMountTipTest::serialize<tson::output_archive>(__int64 a1, __int64 a2)
{
  int v4; // edx
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  const char *v9; // [rsp+20h] [rbp-29h] BYREF
  char v10; // [rsp+28h] [rbp-21h]
  __int64 v11; // [rsp+30h] [rbp-19h]
  const char *v12; // [rsp+38h] [rbp-11h] BYREF
  char v13; // [rsp+40h] [rbp-9h]
  __int64 v14; // [rsp+48h] [rbp-1h]
  const char *v15; // [rsp+50h] [rbp+7h] BYREF
  char v16; // [rsp+58h] [rbp+Fh]
  __int64 v17; // [rsp+60h] [rbp+17h]
  const char *v18; // [rsp+68h] [rbp+1Fh] BYREF
  char v19; // [rsp+70h] [rbp+27h]
  __int64 v20; // [rsp+78h] [rbp+2Fh]
  const char *v21; // [rsp+80h] [rbp+37h] BYREF
  char v22; // [rsp+88h] [rbp+3Fh]
  __int64 v23; // [rsp+90h] [rbp+47h]

  *(_BYTE *)(a2 + 8) = 9;
  v21 = "mountAttempted";
  v22 = 14;
  v23 = a1 + 36;
  v19 = 7;
  v18 = "mountHr";
  v20 = a1 + 32;
  v15 = "smartScreenHr";
  v17 = a1 + 24;
  v12 = "elevated";
  v14 = a1 + 21;
  v9 = "deferred";
  v11 = a1 + 20;
  *(_QWORD *)a2 = "itemCount";
  v4 = *(_DWORD *)(a1 + 16);
  v16 = 13;
  v13 = 8;
  v10 = 8;
  tson::output_archive::saveValue((void ***)a2, v4);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v9, v5);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v12, v6);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v15);
  *(_BYTE *)(a2 + 8) = 12;
  *(_QWORD *)a2 = "itemsChecked";
  tson::output_archive::saveValue((void ***)a2, *(_DWORD *)(a1 + 28));
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v18);
  return tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v21, v7);
}
