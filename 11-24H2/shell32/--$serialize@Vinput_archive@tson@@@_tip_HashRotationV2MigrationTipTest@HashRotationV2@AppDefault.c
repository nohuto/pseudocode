/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1805E0DC8
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1805E22F0 (-deserialize@-$merged_data@U_tip_HashRotationV2MigrationTipTest@HashRotationV2@AppDefaults@@U123.c)
 * Callees:
 *     ??$process@V?$nvp@AEAW4OpType@HashRotationV2@AppDefaults@@@tson@@V?$nvp@AEA_N@2@V32@V?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@2@V?$nvp@AEAK@2@V42@V52@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4OpType@HashRotationV2@AppDefaults@@@1@$$QEAV?$nvp@AEA_N@1@1$$QEAV?$nvp@AEAW4MarkerState@HashRotationV2@AppDefaults@@@1@$$QEAV?$nvp@AEAK@1@23@Z @ 0x1805E0AE8 (--$process@V-$nvp@AEAW4OpType@HashRotationV2@AppDefaults@@@tson@@V-$nvp@AEA_N@2@V32@V-$nvp@AEAW4.c)
 */

__int64 __fastcall AppDefaults::HashRotationV2::_tip_HashRotationV2MigrationTipTest::serialize<tson::input_archive>(
        __int64 a1,
        __int64 a2)
{
  const char *v3; // [rsp+40h] [rbp-59h] BYREF
  char v4; // [rsp+48h] [rbp-51h]
  __int64 v5; // [rsp+50h] [rbp-49h]
  const char *v6; // [rsp+58h] [rbp-41h] BYREF
  char v7; // [rsp+60h] [rbp-39h]
  __int64 v8; // [rsp+68h] [rbp-31h]
  const char *v9; // [rsp+70h] [rbp-29h] BYREF
  char v10; // [rsp+78h] [rbp-21h]
  __int64 v11; // [rsp+80h] [rbp-19h]
  const char *v12; // [rsp+88h] [rbp-11h] BYREF
  char v13; // [rsp+90h] [rbp-9h]
  __int64 v14; // [rsp+98h] [rbp-1h]
  const char *v15; // [rsp+A0h] [rbp+7h] BYREF
  char v16; // [rsp+A8h] [rbp+Fh]
  __int64 v17; // [rsp+B0h] [rbp+17h]
  const char *v18; // [rsp+B8h] [rbp+1Fh] BYREF
  char v19; // [rsp+C0h] [rbp+27h]
  __int64 v20; // [rsp+C8h] [rbp+2Fh]
  const char *v21; // [rsp+D0h] [rbp+37h] BYREF
  char v22; // [rsp+D8h] [rbp+3Fh]
  __int64 v23; // [rsp+E0h] [rbp+47h]

  v4 = 13;
  v3 = "targetVersion";
  v7 = 11;
  v5 = a1 + 36;
  v10 = 18;
  v6 = "targetState";
  v13 = 16;
  v8 = a1 + 32;
  v16 = 18;
  v9 = "markerVersionInReg";
  v11 = a1 + 28;
  v12 = "markerStateInReg";
  v14 = a1 + 24;
  v15 = "bothMarkersPresent";
  v17 = a1 + 21;
  v18 = "HashRotationEnabled";
  v20 = a1 + 20;
  v21 = "opType";
  v23 = a1 + 16;
  v19 = 19;
  v22 = 6;
  return tson::input_archive::process<tson::nvp<enum AppDefaults::HashRotationV2::OpType &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>,tson::nvp<unsigned long &>,tson::nvp<enum AppDefaults::HashRotationV2::MarkerState &>,tson::nvp<unsigned long &>>(
           a2,
           (__int64)&v21,
           (int)&v18,
           (int)&v15,
           (__int64)&v12,
           (__int64)&v9,
           (__int64)&v6,
           (__int64)&v3);
}
