/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_UserLogonToUxShownTest@UserLogonTip@@QEAAXAEAVinput_archive@tson@@@Z @ 0x14007D854
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x140086510 (-deserialize@-$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@EEAAXAE.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x14007D1CC (--$process@V-$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x140086484 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x1400864C0 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x1400887BC (-search@input_archive@tson@@AEAA_NXZ.c)
 */

char __fastcall UserLogonTip::_tip_UserLogonToUxShownTest::serialize<tson::input_archive>(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rdx
  const char *v7; // [rsp+20h] [rbp-60h] BYREF
  char v8; // [rsp+28h] [rbp-58h]
  __int64 v9; // [rsp+30h] [rbp-50h]
  const char *v10; // [rsp+38h] [rbp-48h] BYREF
  char v11; // [rsp+40h] [rbp-40h]
  __int64 v12; // [rsp+48h] [rbp-38h]
  const char *v13; // [rsp+50h] [rbp-30h] BYREF
  char v14; // [rsp+58h] [rbp-28h]
  __int64 v15; // [rsp+60h] [rbp-20h]
  const char *v16; // [rsp+68h] [rbp-18h] BYREF
  char v17; // [rsp+70h] [rbp-10h]
  __int64 v18; // [rsp+78h] [rbp-8h]
  int v19; // [rsp+90h] [rbp+10h] BYREF

  v17 = 18;
  v14 = 22;
  v16 = "special_case_logon";
  v11 = 20;
  v18 = a1 + 18;
  v8 = 20;
  v13 = "registry_write_failure";
  v15 = a1 + 17;
  v10 = "hostAppUxFlowStarted";
  v12 = a1 + 20;
  v7 = "isNotifyLogonSuccess";
  v9 = a1 + 19;
  tson::input_archive::process<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v7);
  tson::input_archive::process<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v10);
  *(_BYTE *)(a2 + 24) = 8;
  v4 = 0;
  *(_QWORD *)(a2 + 16) = "interval";
  v19 = 0;
  if ( tson::input_archive::search((tson::input_archive *)a2) )
  {
    LOBYTE(v5) = 18;
    tson::input_archive::consume_expected_marker(a2, v5, 2147944029LL);
    tson::read_buffer::consume_n(*(tson::read_buffer **)a2, &v19, 4uLL);
    v4 = v19;
  }
  *(_DWORD *)(a1 + 24) = v4;
  tson::input_archive::process<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v13);
  return tson::input_archive::process<tson::nvp<bool &>>((__int64 *)a2, (__int64)&v16);
}
