/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_OutOfProcDesktopSnapLayoutManagerTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_OutOfProcDesktopSnapLayoutManagerTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@V?$nvp@AEA_N@2@V32@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEA_N@1@1@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 */

char __fastcall _tip_OutOfProcDesktopSnapLayoutManagerTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2)
{
  __int64 v3; // r8
  __int64 v4; // r8
  __int64 v5; // r8
  const char *v7; // [rsp+20h] [rbp-59h] BYREF
  char v8; // [rsp+28h] [rbp-51h]
  __int64 v9; // [rsp+30h] [rbp-49h]
  const char *v10; // [rsp+38h] [rbp-41h] BYREF
  char v11; // [rsp+40h] [rbp-39h]
  __int64 v12; // [rsp+48h] [rbp-31h]
  const char *v13; // [rsp+50h] [rbp-29h] BYREF
  char v14; // [rsp+58h] [rbp-21h]
  __int64 v15; // [rsp+60h] [rbp-19h]
  const char *v16; // [rsp+68h] [rbp-11h] BYREF
  char v17; // [rsp+70h] [rbp-9h]
  __int64 v18; // [rsp+78h] [rbp-1h]
  const char *v19; // [rsp+80h] [rbp+7h] BYREF
  char v20; // [rsp+88h] [rbp+Fh]
  __int64 v21; // [rsp+90h] [rbp+17h]
  const char *v22; // [rsp+98h] [rbp+1Fh] BYREF
  char v23; // [rsp+A0h] [rbp+27h]
  __int64 v24; // [rsp+A8h] [rbp+2Fh]
  const char *v25; // [rsp+B0h] [rbp+37h] BYREF
  char v26; // [rsp+B8h] [rbp+3Fh]
  __int64 v27; // [rsp+C0h] [rbp+47h]

  v20 = 19;
  v19 = "gotExtensionStatics";
  v23 = 18;
  v21 = a1 + 49;
  v26 = 14;
  v22 = "gotServiceProvider";
  v24 = a1 + 48;
  v25 = "workArea.right";
  v27 = a1 + 60;
  v16 = "workArea.left";
  v18 = a1 + 52;
  v13 = "workArea.bottom";
  v15 = a1 + 64;
  v10 = "workArea.top";
  v12 = a1 + 56;
  v7 = "processName";
  v9 = a1 + 16;
  v17 = 13;
  v14 = 15;
  v11 = 12;
  v8 = 11;
  tson::output_archive::process<tson::nvp<std::wstring &>>(a2, (__int64)&v7);
  tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64)&v10, v3);
  tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64)&v13, v4);
  tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64)&v16, v5);
  return tson::output_archive::process<tson::nvp<long &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           (__int64)a2,
           (__int64)&v25,
           (__int64)&v22,
           (__int64)&v19);
}
