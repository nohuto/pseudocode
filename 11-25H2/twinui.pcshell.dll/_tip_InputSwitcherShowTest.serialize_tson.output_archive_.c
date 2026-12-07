/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_InputSwitcherShowTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_InputSwitcherShowTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 */

char __fastcall _tip_InputSwitcherShowTest::serialize<tson::output_archive>(__int64 a1, tson::output_archive *a2)
{
  const char *v5; // [rsp+20h] [rbp-39h] BYREF
  char v6; // [rsp+28h] [rbp-31h]
  __int64 v7; // [rsp+30h] [rbp-29h]
  const char *v8; // [rsp+38h] [rbp-21h] BYREF
  char v9; // [rsp+40h] [rbp-19h]
  __int64 v10; // [rsp+48h] [rbp-11h]
  const char *v11; // [rsp+50h] [rbp-9h] BYREF
  char v12; // [rsp+58h] [rbp-1h]
  __int64 v13; // [rsp+60h] [rbp+7h]
  const char *v14; // [rsp+68h] [rbp+Fh] BYREF
  char v15; // [rsp+70h] [rbp+17h]
  __int64 v16; // [rsp+78h] [rbp+1Fh]
  const char *v17; // [rsp+80h] [rbp+27h] BYREF
  char v18; // [rsp+88h] [rbp+2Fh]
  __int64 v19; // [rsp+90h] [rbp+37h]
  const char *v20; // [rsp+98h] [rbp+3Fh] BYREF
  char v21; // [rsp+A0h] [rbp+47h]
  __int64 v22; // [rsp+A8h] [rbp+4Fh]

  v21 = 20;
  v20 = "controlCenterVisible";
  v18 = 12;
  v22 = a1 + 21;
  v15 = 11;
  v17 = "showComplete";
  v12 = 7;
  v19 = a1 + 20;
  v14 = "showSuccess";
  v16 = a1 + 19;
  v11 = "canShow";
  v13 = a1 + 18;
  v8 = "controlCenterAvailable";
  v10 = a1 + 17;
  v5 = "timedOut";
  v7 = a1 + 16;
  v9 = 22;
  v6 = 8;
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v5);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v8);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v11);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v14);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v17);
  *((_BYTE *)a2 + 8) = 8;
  *(_QWORD *)a2 = "showKind";
  tson::output_archive::saveValue(a2, *(_DWORD *)(a1 + 24));
  return tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v20);
}
