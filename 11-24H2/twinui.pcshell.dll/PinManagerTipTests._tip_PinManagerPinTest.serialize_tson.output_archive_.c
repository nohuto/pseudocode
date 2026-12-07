/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_PinManagerPinTest@PinManagerTipTests@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall PinManagerTipTests::_tip_PinManagerPinTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2)
{
  __int64 v4; // r8
  const char *v5; // [rsp+20h] [rbp-59h] BYREF
  char v6; // [rsp+28h] [rbp-51h]
  void **v7; // [rsp+30h] [rbp-49h]
  const char *v8; // [rsp+38h] [rbp-41h] BYREF
  char v9; // [rsp+40h] [rbp-39h]
  void **v10; // [rsp+48h] [rbp-31h]
  const char *v11; // [rsp+50h] [rbp-29h] BYREF
  char v12; // [rsp+58h] [rbp-21h]
  __int64 v13; // [rsp+60h] [rbp-19h]
  const char *v14; // [rsp+68h] [rbp-11h] BYREF
  char v15; // [rsp+70h] [rbp-9h]
  __int64 v16; // [rsp+78h] [rbp-1h]
  void *v17[4]; // [rsp+80h] [rbp+7h] BYREF
  void *v18[4]; // [rsp+A0h] [rbp+27h] BYREF

  std::wstring::wstring((char **)v18, (_WORD *)(a1 + 20));
  std::wstring::wstring((char **)v17, (_WORD *)(a1 + 540));
  v14 = "pinFailureResult";
  v15 = 16;
  v16 = a1 + 1072;
  v11 = "consentDialogApproved";
  v12 = 21;
  v13 = a1 + 1064;
  v8 = "localRequestorProcessName";
  v9 = 25;
  v10 = v17;
  v5 = "localRequestorAppId";
  v6 = 19;
  v7 = v18;
  *(_QWORD *)a2 = "apiType";
  *((_BYTE *)a2 + 8) = 7;
  tson::output_archive::saveValue(a2, *(_DWORD *)(a1 + 16));
  tson::output_archive::process<tson::nvp<std::wstring &>>(a2, (__int64)&v5);
  tson::output_archive::process<tson::nvp<std::wstring &>>(a2, (__int64)&v8);
  *(_QWORD *)a2 = "consentType";
  *((_BYTE *)a2 + 8) = 11;
  tson::output_archive::saveValue(a2, *(_DWORD *)(a1 + 1060));
  tson::output_archive::process<tson::nvp<bool &>>((__int64)a2, (__int64)&v11);
  *(_QWORD *)a2 = "caller";
  *((_BYTE *)a2 + 8) = 6;
  tson::output_archive::saveValue(a2, *(_DWORD *)(a1 + 1068));
  tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64)&v14, v4);
  std::wstring::_Tidy_deallocate(v17);
  std::wstring::_Tidy_deallocate(v18);
}
