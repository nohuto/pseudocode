/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_TwinuiGuidedTourInitialAnchorLookupTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z
 *     ??$process@V?$nvp@AEA_J@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_J@1@@Z
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z
 *     ??$process@V?$nvp@AEAH@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@0@Z
 *     ??$SerializeString@Voutput_archive@tson@@@SoftLandingTipTestHelpers@@YAXAEAVoutput_archive@tson@@PEBDAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 */

char __fastcall _tip_TwinuiGuidedTourInitialAnchorLookupTest::serialize<tson::output_archive>(__int64 a1, __int64 a2)
{
  const char *v5; // [rsp+20h] [rbp-50h] BYREF
  char v6; // [rsp+28h] [rbp-48h]
  __int64 v7; // [rsp+30h] [rbp-40h]
  const char *v8; // [rsp+38h] [rbp-38h] BYREF
  char v9; // [rsp+40h] [rbp-30h]
  __int64 v10; // [rsp+48h] [rbp-28h]
  const char *v11; // [rsp+50h] [rbp-20h] BYREF
  char v12; // [rsp+58h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp-10h]

  SoftLandingTipTestHelpers::SerializeString<tson::output_archive>(a2, (__int64)"creativeId", (_QWORD *)(a1 + 16));
  SoftLandingTipTestHelpers::SerializeString<tson::output_archive>(a2, (__int64)"contentId", (_QWORD *)(a1 + 48));
  v6 = 11;
  v5 = "toStepIndex";
  v9 = 13;
  v7 = a1 + 84;
  v8 = "fromStepIndex";
  v10 = a1 + 80;
  tson::output_archive::process<tson::nvp<int &>,tson::nvp<int &>>(a2, (__int64 *)&v8, (__int64 *)&v5);
  SoftLandingTipTestHelpers::SerializeString<tson::output_archive>(a2, (__int64)"fromAnchorQuery", (_QWORD *)(a1 + 88));
  SoftLandingTipTestHelpers::SerializeString<tson::output_archive>(a2, (__int64)"toAnchorQuery", (_QWORD *)(a1 + 120));
  v12 = 14;
  v11 = "lookupAttempts";
  v6 = 16;
  v13 = a1 + 172;
  v9 = 15;
  v5 = "totalStepsInTour";
  v7 = a1 + 164;
  v8 = "findAnchorRetry";
  v10 = a1 + 156;
  *(_QWORD *)a2 = "isForwardTransition";
  *(_BYTE *)(a2 + 8) = 19;
  tson::output_archive::operator()<bool &>((tson::write_buffer **)a2, (char *)(a1 + 152));
  tson::output_archive::process<tson::nvp<int &>>(a2, (__int64 *)&v8);
  *(_BYTE *)(a2 + 8) = 16;
  *(_QWORD *)a2 = "useRawTreeWalker";
  tson::output_archive::operator()<bool &>((tson::write_buffer **)a2, (char *)(a1 + 160));
  tson::output_archive::process<tson::nvp<int &>>(a2, (__int64 *)&v5);
  *(_BYTE *)(a2 + 8) = 11;
  *(_QWORD *)a2 = "anchorFound";
  tson::output_archive::operator()<bool &>((tson::write_buffer **)a2, (char *)(a1 + 168));
  tson::output_archive::process<tson::nvp<int &>>(a2, (__int64 *)&v11);
  SoftLandingTipTestHelpers::SerializeString<tson::output_archive>(
    a2,
    (__int64)"failureErrorCode",
    (_QWORD *)(a1 + 176));
  v9 = 22;
  v8 = "firstAttemptDurationMs";
  v12 = 16;
  v10 = a1 + 216;
  v11 = "lookupDurationMs";
  v13 = a1 + 208;
  tson::output_archive::process<tson::nvp<__int64 &>>(a2, (__int64 *)&v11);
  return tson::output_archive::process<tson::nvp<__int64 &>>(a2, (__int64 *)&v8);
}
