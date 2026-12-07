/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@0@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 */

void __fastcall AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest::serialize<tson::output_archive>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  const char *v5; // [rsp+20h] [rbp-59h] BYREF
  char v6; // [rsp+28h] [rbp-51h]
  __int64 v7; // [rsp+30h] [rbp-49h]
  const char *v8; // [rsp+38h] [rbp-41h] BYREF
  char v9; // [rsp+40h] [rbp-39h]
  __int64 v10; // [rsp+48h] [rbp-31h]
  const char *v11; // [rsp+50h] [rbp-29h] BYREF
  char v12; // [rsp+58h] [rbp-21h]
  __int64 v13; // [rsp+60h] [rbp-19h]
  const char *v14; // [rsp+68h] [rbp-11h] BYREF
  char v15; // [rsp+70h] [rbp-9h]
  __int64 v16; // [rsp+78h] [rbp-1h]
  const char *v17; // [rsp+80h] [rbp+7h] BYREF
  char v18; // [rsp+88h] [rbp+Fh]
  __int64 v19; // [rsp+90h] [rbp+17h]
  const char *v20; // [rsp+98h] [rbp+1Fh] BYREF
  char v21; // [rsp+A0h] [rbp+27h]
  __int64 v22; // [rsp+A8h] [rbp+2Fh]
  const char *v23; // [rsp+B0h] [rbp+37h] BYREF
  char v24; // [rsp+B8h] [rbp+3Fh]
  __int64 v25; // [rsp+C0h] [rbp+47h]

  v21 = 13;
  v20 = "clearedProgId";
  v24 = 14;
  v22 = a1 + 80;
  v18 = 20;
  v23 = "extOrUriScheme";
  v15 = 22;
  v25 = a1 + 48;
  v17 = "hrGetFinalClearState";
  v19 = a1 + 32;
  v14 = "hrGetInitialClearState";
  v16 = a1 + 28;
  v11 = "hrPostClearToast";
  v13 = a1 + 24;
  v8 = "hrSetClearState";
  v10 = a1 + 20;
  v5 = "isClearFeatureEnabledAndEEARegion";
  v7 = a1 + 16;
  v12 = 16;
  v9 = 15;
  v6 = 33;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v5, a3);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v8);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v11);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v14);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v17);
  *(_BYTE *)(a2 + 8) = 22;
  *(_QWORD *)a2 = "initialClearStateValue";
  tson::output_archive::saveValue((void ***)a2, *(_DWORD *)(a1 + 36));
  *(_BYTE *)(a2 + 8) = 20;
  *(_QWORD *)a2 = "finalClearStateValue";
  tson::output_archive::saveValue((void ***)a2, *(_DWORD *)(a1 + 40));
  tson::output_archive::process<tson::nvp<std::wstring &>,tson::nvp<std::wstring &>>(
    (tson::output_archive *)a2,
    (__int64)&v23,
    (__int64)&v20);
}
