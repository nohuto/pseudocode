/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x180319178
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x18031BB90 (-deserialize@-$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@EEAA.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_J@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_J@1@@Z @ 0x180135A8C (--$process@V-$nvp@AEA_J@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_J@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x180135B4C (--$process@V-$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ??$SerializeString@Vinput_archive@tson@@@SoftLandingTipTestHelpers@@YAXAEAVinput_archive@tson@@PEBDAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180318CC4 (--$SerializeString@Vinput_archive@tson@@@SoftLandingTipTestHelpers@@YAXAEAVinput_archive@tson@@P.c)
 *     ??$process@V?$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x180318EC0 (--$process@V-$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 *     ??$process@V?$nvp@AEAH@tson@@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@0@Z @ 0x180318F7C (--$process@V-$nvp@AEAH@tson@@V12@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@0@Z.c)
 */

bool __fastcall _tip_TwinuiGuidedTourInitialAnchorLookupTest::serialize<tson::input_archive>(_QWORD *a1, __int64 *a2)
{
  const char *v5; // [rsp+20h] [rbp-39h] BYREF
  char v6; // [rsp+28h] [rbp-31h]
  char *v7; // [rsp+30h] [rbp-29h]
  const char *v8; // [rsp+38h] [rbp-21h] BYREF
  char v9; // [rsp+40h] [rbp-19h]
  _QWORD *v10; // [rsp+48h] [rbp-11h]
  const char *v11; // [rsp+50h] [rbp-9h] BYREF
  char v12; // [rsp+58h] [rbp-1h]
  _QWORD *v13; // [rsp+60h] [rbp+7h]
  const char *v14; // [rsp+68h] [rbp+Fh] BYREF
  char v15; // [rsp+70h] [rbp+17h]
  _QWORD *v16; // [rsp+78h] [rbp+1Fh]
  const char *v17; // [rsp+80h] [rbp+27h] BYREF
  char v18; // [rsp+88h] [rbp+2Fh]
  _QWORD *v19; // [rsp+90h] [rbp+37h]
  const char *v20; // [rsp+98h] [rbp+3Fh] BYREF
  char v21; // [rsp+A0h] [rbp+47h]
  char *v22; // [rsp+A8h] [rbp+4Fh]

  SoftLandingTipTestHelpers::SerializeString<tson::input_archive>((__int64)a2, (__int64)"creativeId", a1 + 2);
  SoftLandingTipTestHelpers::SerializeString<tson::input_archive>((__int64)a2, (__int64)"contentId", a1 + 6);
  v6 = 11;
  v5 = "toStepIndex";
  v9 = 13;
  v7 = (char *)a1 + 84;
  v8 = "fromStepIndex";
  v10 = a1 + 10;
  tson::input_archive::process<tson::nvp<int &>,tson::nvp<int &>>((__int64)a2, (__int64)&v8, (__int64)&v5);
  SoftLandingTipTestHelpers::SerializeString<tson::input_archive>((__int64)a2, (__int64)"fromAnchorQuery", a1 + 11);
  SoftLandingTipTestHelpers::SerializeString<tson::input_archive>((__int64)a2, (__int64)"toAnchorQuery", a1 + 15);
  v15 = 14;
  v14 = "lookupAttempts";
  v12 = 11;
  v16 = (_QWORD *)((char *)a1 + 172);
  v21 = 16;
  v11 = "anchorFound";
  v13 = a1 + 21;
  v20 = "totalStepsInTour";
  v22 = (char *)a1 + 164;
  v17 = "useRawTreeWalker";
  v19 = a1 + 20;
  v5 = "findAnchorRetry";
  v7 = (char *)a1 + 156;
  v8 = "isForwardTransition";
  v10 = a1 + 19;
  v18 = 16;
  v6 = 15;
  v9 = 19;
  tson::input_archive::process<tson::nvp<bool &>>(a2, (__int64)&v8);
  tson::input_archive::process<tson::nvp<int &>>((__int64)a2, (__int64)&v5);
  tson::input_archive::process<tson::nvp<bool &>>(a2, (__int64)&v17);
  tson::input_archive::process<tson::nvp<int &>>((__int64)a2, (__int64)&v20);
  tson::input_archive::process<tson::nvp<bool &>>(a2, (__int64)&v11);
  tson::input_archive::process<tson::nvp<int &>>((__int64)a2, (__int64)&v14);
  SoftLandingTipTestHelpers::SerializeString<tson::input_archive>((__int64)a2, (__int64)"failureErrorCode", a1 + 22);
  v12 = 22;
  v11 = "firstAttemptDurationMs";
  v15 = 16;
  v13 = a1 + 27;
  v14 = "lookupDurationMs";
  v16 = a1 + 26;
  tson::input_archive::process<tson::nvp<__int64 &>>((__int64)a2, (__int64)&v14);
  return tson::input_archive::process<tson::nvp<__int64 &>>((__int64)a2, (__int64)&v11);
}
