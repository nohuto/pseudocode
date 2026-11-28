/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_DiscImageMountTipTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18044F9EC
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x180453E60 (-deserialize@-$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@EEAAXAEAVinput_archive.c)
 * Callees:
 *     ??$process@V?$nvp@AEAK@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAK@1@@Z @ 0x1802B1A1C (--$process@V-$nvp@AEAK@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAK@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAJ@2@V?$nvp@AEAK@2@V32@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEAK@1@10@Z @ 0x18044F8EC (--$process@V-$nvp@AEA_N@tson@@V12@V-$nvp@AEAJ@2@V-$nvp@AEAK@2@V32@V12@@input_archive@tson@@AEAAX.c)
 */

char __fastcall _tip_DiscImageMountTipTest::serialize<tson::input_archive>(__int64 a1, tson::input_archive *a2)
{
  const char *v4; // [rsp+40h] [rbp-59h] BYREF
  char v5; // [rsp+48h] [rbp-51h]
  __int64 v6; // [rsp+50h] [rbp-49h]
  __int64 v7; // [rsp+58h] [rbp-41h] BYREF
  char v8; // [rsp+60h] [rbp-39h]
  __int64 v9; // [rsp+68h] [rbp-31h]
  __int64 v10; // [rsp+70h] [rbp-29h] BYREF
  char v11; // [rsp+78h] [rbp-21h]
  __int64 v12; // [rsp+80h] [rbp-19h]
  __int64 v13; // [rsp+88h] [rbp-11h] BYREF
  char v14; // [rsp+90h] [rbp-9h]
  __int64 v15; // [rsp+98h] [rbp-1h]
  const char *v16; // [rsp+A0h] [rbp+7h] BYREF
  char v17; // [rsp+A8h] [rbp+Fh]
  __int64 v18; // [rsp+B0h] [rbp+17h]
  const char *v19; // [rsp+B8h] [rbp+1Fh] BYREF
  char v20; // [rsp+C0h] [rbp+27h]
  __int64 v21; // [rsp+C8h] [rbp+2Fh]
  const char *v22; // [rsp+D0h] [rbp+37h] BYREF
  char v23; // [rsp+D8h] [rbp+3Fh]
  __int64 v24; // [rsp+E0h] [rbp+47h]

  v8 = 14;
  v7 = (__int64)"mountAttempted";
  v11 = 7;
  v9 = a1 + 36;
  v14 = 12;
  v10 = (__int64)"mountHr";
  v12 = a1 + 32;
  v13 = (__int64)"itemsChecked";
  v15 = a1 + 28;
  v16 = "smartScreenHr";
  v18 = a1 + 24;
  v19 = "elevated";
  v21 = a1 + 21;
  v22 = "deferred";
  v24 = a1 + 20;
  v4 = "itemCount";
  v6 = a1 + 16;
  v17 = 13;
  v20 = 8;
  v23 = 8;
  v5 = 9;
  tson::input_archive::process<tson::nvp<unsigned long &>>((__int64)a2, (__int64)&v4);
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>,tson::nvp<unsigned long &>,tson::nvp<long &>,tson::nvp<bool &>>(
           a2,
           (__int64)&v22,
           (__int64 *)&v19,
           (__int64)&v16,
           (__int64)&v13,
           (__int64)&v10,
           (__int64)&v7);
}
