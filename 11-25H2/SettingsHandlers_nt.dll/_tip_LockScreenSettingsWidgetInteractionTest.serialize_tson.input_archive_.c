/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_LockScreenSettingsWidgetInteractionTest@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@V?$nvp@AEA_N@2@V?$nvp@AEAJ@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$nvp@AEA_N@1@$$QEAV?$nvp@AEAJ@1@@Z
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 */

char __fastcall _tip_LockScreenSettingsWidgetInteractionTest::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  int v3; // edi
  __int64 v5; // rdx
  const char *v7; // [rsp+20h] [rbp-50h] BYREF
  char v8; // [rsp+28h] [rbp-48h]
  __int64 v9; // [rsp+30h] [rbp-40h]
  const char *v10; // [rsp+38h] [rbp-38h] BYREF
  char v11; // [rsp+40h] [rbp-30h]
  __int64 v12; // [rsp+48h] [rbp-28h]
  const char *v13; // [rsp+50h] [rbp-20h] BYREF
  char v14; // [rsp+58h] [rbp-18h]
  __int64 v15; // [rsp+60h] [rbp-10h]
  int v16; // [rsp+80h] [rbp+10h] BYREF

  v8 = 7;
  v7 = "hresult";
  v11 = 19;
  v9 = a1 + 60;
  v3 = 0;
  v14 = 18;
  v10 = "widgetInstanceEmpty";
  *(_BYTE *)(a2 + 24) = 15;
  v12 = a1 + 56;
  v13 = "widgetDefinitionId";
  v15 = a1 + 24;
  v16 = 0;
  *(_QWORD *)(a2 + 16) = "interactionType";
  if ( tson::input_archive::search((tson::input_archive *)a2) )
  {
    LOBYTE(v5) = 18;
    tson::input_archive::consume_expected_marker((tson::read_buffer **)a2, v5, 2147944029LL);
    tson::read_buffer::consume_n(*(tson::read_buffer **)a2, &v16, 4uLL);
    v3 = v16;
  }
  *(_DWORD *)(a1 + 16) = v3;
  return tson::input_archive::process<tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<long &>>(
           a2,
           (__int64)&v13,
           (__int64)&v10,
           (__int64)&v7);
}
