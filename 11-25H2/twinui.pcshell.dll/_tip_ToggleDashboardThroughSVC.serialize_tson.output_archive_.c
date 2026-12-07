/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_ToggleDashboardThroughSVC@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ToggleDashboardThroughSVC@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RV?$nvp@_N@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@_N@1@@Z
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V?$nvp@AEAJ@2@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 *     ?value@?$optional@W4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@QEGAAAEAW4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall _tip_ToggleDashboardThroughSVC::serialize<tson::output_archive>(__int64 a1, tson::output_archive *a2)
{
  __int64 v3; // rdi
  char v4; // al
  int *v5; // rax
  const char *v6; // [rsp+30h] [rbp-49h] BYREF
  char v7; // [rsp+38h] [rbp-41h]
  char v8; // [rsp+39h] [rbp-40h]
  const char *v9; // [rsp+40h] [rbp-39h] BYREF
  char v10; // [rsp+48h] [rbp-31h]
  __int64 v11; // [rsp+50h] [rbp-29h]
  __int64 v12; // [rsp+58h] [rbp-21h] BYREF
  char v13; // [rsp+60h] [rbp-19h]
  __int64 v14; // [rsp+68h] [rbp-11h]
  __int64 v15; // [rsp+70h] [rbp-9h] BYREF
  char v16; // [rsp+78h] [rbp-1h]
  __int64 v17; // [rsp+80h] [rbp+7h]
  const char *v18; // [rsp+88h] [rbp+Fh] BYREF
  char v19; // [rsp+90h] [rbp+17h]
  __int64 v20; // [rsp+98h] [rbp+1Fh]
  const char *v21; // [rsp+A0h] [rbp+27h] BYREF
  char v22; // [rsp+A8h] [rbp+2Fh]
  __int64 v23; // [rsp+B0h] [rbp+37h]
  const char *v24; // [rsp+B8h] [rbp+3Fh] BYREF
  char v25; // [rsp+C0h] [rbp+47h]
  __int64 v26; // [rsp+C8h] [rbp+4Fh]

  v12 = (__int64)"packageFullName";
  v13 = 15;
  v14 = a1 + 64;
  v15 = (__int64)"hr";
  v16 = 2;
  v17 = a1 + 60;
  v18 = "isDashboardExtensionPresent";
  v19 = 27;
  v20 = a1 + 58;
  v21 = "isDashboardExtensionCreationSuccessful";
  v22 = 38;
  v23 = a1 + 57;
  v24 = "isRelevantExtensionError";
  v25 = 24;
  v26 = a1 + 56;
  v9 = "argContexts";
  v10 = 11;
  v11 = a1 + 24;
  *(_QWORD *)a2 = "invokeType";
  *((_BYTE *)a2 + 8) = 10;
  v3 = a1 + 16;
  tson::output_archive::startNode(a2);
  v4 = *(_BYTE *)(v3 + 4);
  v6 = "has_value";
  v7 = 9;
  v8 = v4;
  tson::output_archive::operator()<tson::nvp<bool>>((__int64)a2, (__int64)&v6);
  if ( *(_BYTE *)(v3 + 4) )
  {
    v5 = (int *)std::optional<enum winrt::WindowsUdk::UI::Shell::Dashboard::DashboardInvokeType>::value(v3);
    *(_QWORD *)a2 = "value";
    *((_BYTE *)a2 + 8) = 5;
    tson::output_archive::saveValue(a2, *v5);
  }
  tson::output_archive::finishNode(a2);
  tson::output_archive::process<tson::nvp<std::wstring &>>(a2, (__int64)&v9);
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<long &>,tson::nvp<std::wstring &>>(
    a2,
    (__int64)&v24,
    (__int64)&v21,
    (__int64)&v18,
    (__int64)&v15,
    (__int64)&v12);
}
