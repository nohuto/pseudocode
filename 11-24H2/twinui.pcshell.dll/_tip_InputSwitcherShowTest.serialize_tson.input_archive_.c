/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_InputSwitcherShowTest@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_InputSwitcherShowTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V?$nvp@AEAW4__MIDL___MIDL_itf_inputswitchexperiencemanager_0000_0000_0001@@@2@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000$$QEAV?$nvp@AEAW4__MIDL___MIDL_itf_inputswitchexperiencemanager_0000_0000_0001@@@1@0@Z
 */

char __fastcall _tip_InputSwitcherShowTest::serialize<tson::input_archive>(__int64 a1, tson::input_archive *a2)
{
  __int64 v3; // [rsp+40h] [rbp-59h] BYREF
  char v4; // [rsp+48h] [rbp-51h]
  __int64 v5; // [rsp+50h] [rbp-49h]
  __int64 v6; // [rsp+58h] [rbp-41h] BYREF
  char v7; // [rsp+60h] [rbp-39h]
  __int64 v8; // [rsp+68h] [rbp-31h]
  __int64 v9; // [rsp+70h] [rbp-29h] BYREF
  char v10; // [rsp+78h] [rbp-21h]
  __int64 v11; // [rsp+80h] [rbp-19h]
  __int64 v12; // [rsp+88h] [rbp-11h] BYREF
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

  v4 = 20;
  v3 = (__int64)"controlCenterVisible";
  v7 = 8;
  v5 = a1 + 21;
  v10 = 12;
  v6 = (__int64)"showKind";
  v13 = 11;
  v8 = a1 + 24;
  v16 = 7;
  v9 = (__int64)"showComplete";
  v11 = a1 + 20;
  v12 = (__int64)"showSuccess";
  v14 = a1 + 19;
  v15 = "canShow";
  v17 = a1 + 18;
  v18 = "controlCenterAvailable";
  v20 = a1 + 17;
  v21 = "timedOut";
  v23 = a1 + 16;
  v19 = 22;
  v22 = 8;
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<enum __MIDL___MIDL_itf_inputswitchexperiencemanager_0000_0000_0001 &>,tson::nvp<bool &>>(
           a2,
           (__int64)&v21,
           (__int64)&v18,
           (__int64 *)&v15,
           (__int64)&v12,
           &v9,
           (__int64)&v6,
           &v3);
}
