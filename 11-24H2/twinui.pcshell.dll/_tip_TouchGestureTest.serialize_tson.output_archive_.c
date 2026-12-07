/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_TouchGestureTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@000@Z
 *     ?saveValue@output_archive@tson@@QEAAXI@Z
 */

void __fastcall _tip_TouchGestureTest::serialize<tson::output_archive>(__int64 a1, tson::output_archive *a2)
{
  int v4; // edx
  __int64 v5; // r8
  __int64 v6; // r8
  const char *v7; // [rsp+30h] [rbp-D0h] BYREF
  char v8; // [rsp+38h] [rbp-C8h]
  __int64 v9; // [rsp+40h] [rbp-C0h]
  const char *v10; // [rsp+48h] [rbp-B8h] BYREF
  char v11; // [rsp+50h] [rbp-B0h]
  __int64 v12; // [rsp+58h] [rbp-A8h]
  const char *v13; // [rsp+60h] [rbp-A0h] BYREF
  char v14; // [rsp+68h] [rbp-98h]
  __int64 v15; // [rsp+70h] [rbp-90h]
  const char *v16; // [rsp+78h] [rbp-88h] BYREF
  char v17; // [rsp+80h] [rbp-80h]
  __int64 v18; // [rsp+88h] [rbp-78h]
  const char *v19; // [rsp+90h] [rbp-70h] BYREF
  char v20; // [rsp+98h] [rbp-68h]
  __int64 v21; // [rsp+A0h] [rbp-60h]
  const char *v22; // [rsp+A8h] [rbp-58h] BYREF
  char v23; // [rsp+B0h] [rbp-50h]
  __int64 v24; // [rsp+B8h] [rbp-48h]
  const char *v25; // [rsp+C0h] [rbp-40h] BYREF
  char v26; // [rsp+C8h] [rbp-38h]
  __int64 v27; // [rsp+D0h] [rbp-30h]
  const char *v28; // [rsp+D8h] [rbp-28h] BYREF
  char v29; // [rsp+E0h] [rbp-20h]
  __int64 v30; // [rsp+E8h] [rbp-18h]
  const char *v31; // [rsp+F0h] [rbp-10h] BYREF
  char v32; // [rsp+F8h] [rbp-8h]
  __int64 v33; // [rsp+100h] [rbp+0h]

  *((_BYTE *)a2 + 8) = 4;
  v22 = "cancelResult";
  v23 = 12;
  v24 = a1 + 48;
  v26 = 27;
  v25 = "finishResultFromFinishSwipe";
  v27 = a1 + 44;
  v28 = "finishResultFromPointersUp";
  v30 = a1 + 40;
  v31 = "continueResult";
  v33 = a1 + 36;
  v19 = "startResultFromStartSwipe";
  v21 = a1 + 32;
  v16 = "startResultFromPointersDown";
  v18 = a1 + 28;
  v13 = "finished";
  v15 = a1 + 26;
  v10 = "hasTarget";
  v12 = a1 + 24;
  v7 = "hasException";
  v9 = a1 + 25;
  *(_QWORD *)a2 = "type";
  v4 = *(_DWORD *)(a1 + 16);
  v29 = 26;
  v32 = 14;
  v20 = 25;
  v17 = 27;
  v14 = 8;
  v11 = 9;
  v8 = 12;
  tson::output_archive::saveValue(a2, v4);
  *((_BYTE *)a2 + 8) = 8;
  *(_QWORD *)a2 = "contacts";
  tson::output_archive::saveValue(a2, *(_DWORD *)(a1 + 20));
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v7);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v10);
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v13);
  tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64)&v16, v5);
  tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64)&v19, v6);
  tson::output_archive::process<tson::nvp<long &>,tson::nvp<long &>,tson::nvp<long &>,tson::nvp<long &>>(
    (__int64)a2,
    (__int64)&v31,
    (__int64)&v28,
    (__int64)&v25,
    (__int64)&v22);
}
