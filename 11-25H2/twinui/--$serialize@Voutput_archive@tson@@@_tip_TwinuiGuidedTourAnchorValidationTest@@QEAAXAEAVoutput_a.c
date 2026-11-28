/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x180319384
 * Callers:
 *     ?serialize@?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x18031C1E0 (-serialize@-$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@EEAAXAEAV.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x18013364C (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ??$process@V?$nvp@AEA_J@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_J@1@@Z @ 0x180135AF0 (--$process@V-$nvp@AEA_J@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_J@1@@Z.c)
 *     ??$SerializeString@Voutput_archive@tson@@@SoftLandingTipTestHelpers@@YAXAEAVoutput_archive@tson@@PEBDAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180318DAC (--$SerializeString@Voutput_archive@tson@@@SoftLandingTipTestHelpers@@YAXAEAVoutput_archive@tson@.c)
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x180318F24 (--$process@V-$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 *     ??$process@V?$nvp@AEAH@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@0@Z @ 0x180318FAC (--$process@V-$nvp@AEAH@tson@@V12@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@0@Z.c)
 */

char __fastcall _tip_TwinuiGuidedTourAnchorValidationTest::serialize<tson::output_archive>(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8
  const char *v8; // [rsp+20h] [rbp-29h] BYREF
  char v9; // [rsp+28h] [rbp-21h]
  __int64 v10; // [rsp+30h] [rbp-19h]
  const char *v11; // [rsp+38h] [rbp-11h] BYREF
  char v12; // [rsp+40h] [rbp-9h]
  __int64 v13; // [rsp+48h] [rbp-1h]
  const char *v14; // [rsp+50h] [rbp+7h] BYREF
  char v15; // [rsp+58h] [rbp+Fh]
  __int64 v16; // [rsp+60h] [rbp+17h]
  const char *v17; // [rsp+68h] [rbp+1Fh] BYREF
  char v18; // [rsp+70h] [rbp+27h]
  __int64 v19; // [rsp+78h] [rbp+2Fh]
  const char *v20; // [rsp+80h] [rbp+37h] BYREF
  char v21; // [rsp+88h] [rbp+3Fh]
  __int64 v22; // [rsp+90h] [rbp+47h]

  SoftLandingTipTestHelpers::SerializeString<tson::output_archive>(a2, (__int64)"creativeId", (_QWORD *)(a1 + 16));
  SoftLandingTipTestHelpers::SerializeString<tson::output_archive>(a2, (__int64)"contentId", (_QWORD *)(a1 + 48));
  v21 = 17;
  v20 = "failedAnchorIndex";
  v9 = 18;
  v22 = a1 + 100;
  v18 = 15;
  v8 = "validationAttempts";
  v10 = a1 + 96;
  v17 = "findAnchorRetry";
  v19 = a1 + 88;
  v14 = "uniqueAnchors";
  v16 = a1 + 84;
  v11 = "totalSteps";
  v13 = a1 + 80;
  v15 = 13;
  v12 = 10;
  tson::output_archive::process<tson::nvp<int &>>(a2, (__int64 *)&v11);
  tson::output_archive::process<tson::nvp<int &>>(a2, (__int64 *)&v14);
  tson::output_archive::process<tson::nvp<int &>>(a2, (__int64 *)&v17);
  *(_BYTE *)(a2 + 8) = 16;
  *(_QWORD *)a2 = "useRawTreeWalker";
  tson::output_archive::operator()<bool &>(a2, (char *)(a1 + 92), v4);
  *(_BYTE *)(a2 + 8) = 15;
  *(_QWORD *)a2 = "allAnchorsFound";
  tson::output_archive::operator()<bool &>(a2, (char *)(a1 + 93), v5);
  tson::output_archive::process<tson::nvp<int &>,tson::nvp<int &>>(a2, (__int64 *)&v8, (__int64 *)&v20);
  SoftLandingTipTestHelpers::SerializeString<tson::output_archive>(
    a2,
    (__int64)"failedAnchorQuery",
    (_QWORD *)(a1 + 104));
  SoftLandingTipTestHelpers::SerializeString<tson::output_archive>(
    a2,
    (__int64)"failureErrorCode",
    (_QWORD *)(a1 + 136));
  v9 = 20;
  v8 = "validationDurationMs";
  v10 = a1 + 168;
  return tson::output_archive::process<tson::nvp<__int64 &>>(a2, (__int64 *)&v8, v6);
}
