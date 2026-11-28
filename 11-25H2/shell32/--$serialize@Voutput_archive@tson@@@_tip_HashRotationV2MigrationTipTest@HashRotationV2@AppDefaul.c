/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1805F78E4
 * Callers:
 *     ?serialize@?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1805F8FE0 (-serialize@-$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@.c)
 * Callees:
 *     ?saveValue@output_archive@tson@@QEAAXK@Z @ 0x180290D48 (-saveValue@output_archive@tson@@QEAAXK@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@2@V?$nvp@AEAK@2@V32@V42@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0$$QEAV?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@1@$$QEAV?$nvp@AEAK@1@12@Z @ 0x1805F7678 (--$process@V-$nvp@AEA_N@tson@@V12@V-$nvp@AEAW4MarkerState@HashRotationV2@AppDefault_ea_1805F7678.c)
 */

void __fastcall AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest::serialize<tson::output_archive>(
        __int64 a1,
        __int64 a2)
{
  int v3; // edx
  __int64 v4; // [rsp+40h] [rbp-39h] BYREF
  char v5; // [rsp+48h] [rbp-31h]
  __int64 v6; // [rsp+50h] [rbp-29h]
  __int64 v7; // [rsp+58h] [rbp-21h] BYREF
  char v8; // [rsp+60h] [rbp-19h]
  __int64 v9; // [rsp+68h] [rbp-11h]
  __int64 v10; // [rsp+70h] [rbp-9h] BYREF
  char v11; // [rsp+78h] [rbp-1h]
  __int64 v12; // [rsp+80h] [rbp+7h]
  const char *v13; // [rsp+88h] [rbp+Fh] BYREF
  char v14; // [rsp+90h] [rbp+17h]
  __int64 v15; // [rsp+98h] [rbp+1Fh]
  const char *v16; // [rsp+A0h] [rbp+27h] BYREF
  char v17; // [rsp+A8h] [rbp+2Fh]
  __int64 v18; // [rsp+B0h] [rbp+37h]
  const char *v19; // [rsp+B8h] [rbp+3Fh] BYREF
  char v20; // [rsp+C0h] [rbp+47h]
  __int64 v21; // [rsp+C8h] [rbp+4Fh]

  *(_BYTE *)(a2 + 8) = 6;
  v4 = (__int64)"targetVersion";
  v5 = 13;
  v6 = a1 + 36;
  v7 = (__int64)"targetState";
  v9 = a1 + 32;
  v10 = (__int64)"markerVersionInReg";
  v12 = a1 + 28;
  v13 = "markerStateInReg";
  v15 = a1 + 24;
  v16 = "bothMarkersPresent";
  v18 = a1 + 21;
  v19 = "HashRotationEnabled";
  v21 = a1 + 20;
  *(_QWORD *)a2 = "opType";
  v3 = *(_DWORD *)(a1 + 16);
  v8 = 11;
  v11 = 18;
  v14 = 16;
  v17 = 18;
  v20 = 19;
  tson::output_archive::saveValue((void ***)a2, v3);
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>,tson::nvp<unsigned long &>,tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>,tson::nvp<unsigned long &>>(
    (tson::output_archive *)a2,
    (__int64)&v19,
    (__int64)&v16,
    (__int64)&v13,
    &v10,
    &v7,
    &v4);
}
