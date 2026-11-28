/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18031A1DC
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x18031CD30 (-deserialize@-$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@EEAAXAE.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_J@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_J@1@@Z @ 0x18013513C (--$process@V-$nvp@AEA_J@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_J@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1801351FC (--$process@V-$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ??$SerializeString@Vinput_archive@tson@@@SoftLandingTipTestHelpers@@YAXAEAVinput_archive@tson@@PEBDAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180319EC4 (--$SerializeString@Vinput_archive@tson@@@SoftLandingTipTestHelpers@@YAXAEAVinput_archive@tson@@P.c)
 *     ??$process@V?$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x18031A0C0 (--$process@V-$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 *     ??$process@V?$nvp@AEAH@tson@@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@0@Z @ 0x18031A17C (--$process@V-$nvp@AEAH@tson@@V12@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@0@Z.c)
 */

bool __fastcall _tip_TwinuiGuidedTourAnchorValidationTest::serialize<tson::input_archive>(_QWORD *a1, __int64 *a2)
{
  const char *v5; // [rsp+20h] [rbp-59h] BYREF
  char v6; // [rsp+28h] [rbp-51h]
  _QWORD *v7; // [rsp+30h] [rbp-49h]
  const char *v8; // [rsp+38h] [rbp-41h] BYREF
  char v9; // [rsp+40h] [rbp-39h]
  _QWORD *v10; // [rsp+48h] [rbp-31h]
  const char *v11; // [rsp+50h] [rbp-29h] BYREF
  char v12; // [rsp+58h] [rbp-21h]
  char *v13; // [rsp+60h] [rbp-19h]
  const char *v14; // [rsp+68h] [rbp-11h] BYREF
  char v15; // [rsp+70h] [rbp-9h]
  _QWORD *v16; // [rsp+78h] [rbp-1h]
  const char *v17; // [rsp+80h] [rbp+7h] BYREF
  char v18; // [rsp+88h] [rbp+Fh]
  char *v19; // [rsp+90h] [rbp+17h]
  const char *v20; // [rsp+98h] [rbp+1Fh] BYREF
  char v21; // [rsp+A0h] [rbp+27h]
  char *v22; // [rsp+A8h] [rbp+2Fh]
  const char *v23; // [rsp+B0h] [rbp+37h] BYREF
  char v24; // [rsp+B8h] [rbp+3Fh]
  char *v25; // [rsp+C0h] [rbp+47h]

  SoftLandingTipTestHelpers::SerializeString<tson::input_archive>((__int64)a2, (__int64)"creativeId", a1 + 2);
  SoftLandingTipTestHelpers::SerializeString<tson::input_archive>((__int64)a2, (__int64)"contentId", a1 + 6);
  v24 = 17;
  v23 = "failedAnchorIndex";
  v6 = 18;
  v25 = (char *)a1 + 100;
  v21 = 15;
  v5 = "validationAttempts";
  v7 = a1 + 12;
  v20 = "allAnchorsFound";
  v22 = (char *)a1 + 93;
  v17 = "useRawTreeWalker";
  v19 = (char *)a1 + 92;
  v14 = "findAnchorRetry";
  v16 = a1 + 11;
  v11 = "uniqueAnchors";
  v13 = (char *)a1 + 84;
  v8 = "totalSteps";
  v10 = a1 + 10;
  v18 = 16;
  v15 = 15;
  v12 = 13;
  v9 = 10;
  tson::input_archive::process<tson::nvp<int &>>((__int64)a2, (__int64)&v8);
  tson::input_archive::process<tson::nvp<int &>>((__int64)a2, (__int64)&v11);
  tson::input_archive::process<tson::nvp<int &>>((__int64)a2, (__int64)&v14);
  tson::input_archive::process<tson::nvp<bool &>>(a2, (__int64)&v17);
  tson::input_archive::process<tson::nvp<bool &>>(a2, (__int64)&v20);
  tson::input_archive::process<tson::nvp<int &>,tson::nvp<int &>>((__int64)a2, (__int64)&v5, (__int64)&v23);
  SoftLandingTipTestHelpers::SerializeString<tson::input_archive>((__int64)a2, (__int64)"failedAnchorQuery", a1 + 13);
  SoftLandingTipTestHelpers::SerializeString<tson::input_archive>((__int64)a2, (__int64)"failureErrorCode", a1 + 17);
  v6 = 20;
  v5 = "validationDurationMs";
  v7 = a1 + 21;
  return tson::input_archive::process<tson::nvp<__int64 &>>((__int64)a2, (__int64)&v5);
}
