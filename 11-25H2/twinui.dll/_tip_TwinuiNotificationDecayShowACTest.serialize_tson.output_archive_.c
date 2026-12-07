/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_TwinuiNotificationDecayShowACTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z
 *     ??$process@V?$nvp@AEA_J@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_J@1@@Z
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$SerializeString@Voutput_archive@tson@@@SoftLandingTipTestHelpers@@YAXAEAVoutput_archive@tson@@PEBDAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 */

char __fastcall _tip_TwinuiNotificationDecayShowACTest::serialize<tson::output_archive>(__int64 a1, __int64 a2)
{
  const char *v5; // [rsp+20h] [rbp-50h] BYREF
  char v6; // [rsp+28h] [rbp-48h]
  __int64 v7; // [rsp+30h] [rbp-40h]
  const char *v8; // [rsp+38h] [rbp-38h] BYREF
  char v9; // [rsp+40h] [rbp-30h]
  __int64 v10; // [rsp+48h] [rbp-28h]
  const char *v11; // [rsp+50h] [rbp-20h] BYREF
  char v12; // [rsp+58h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp-10h]

  SoftLandingTipTestHelpers::SerializeString<tson::output_archive>(a2, (__int64)"creativeId", (_QWORD *)(a1 + 16));
  SoftLandingTipTestHelpers::SerializeString<tson::output_archive>(a2, (__int64)"templateName", (_QWORD *)(a1 + 48));
  v12 = 16;
  v11 = "failureErrorCode";
  v9 = 18;
  v13 = a1 + 80;
  v6 = 9;
  v8 = "dispatchDurationMs";
  v10 = a1 + 96;
  v5 = "itemCount";
  v7 = a1 + 84;
  tson::output_archive::process<tson::nvp<int &>>(a2, (__int64 *)&v5);
  *(_BYTE *)(a2 + 8) = 18;
  *(_QWORD *)a2 = "templateTypeMapped";
  tson::output_archive::operator()<bool &>((tson::write_buffer **)a2, (char *)(a1 + 88));
  *(_BYTE *)(a2 + 8) = 10;
  *(_QWORD *)a2 = "dispatched";
  tson::output_archive::operator()<bool &>((tson::write_buffer **)a2, (char *)(a1 + 89));
  tson::output_archive::process<tson::nvp<__int64 &>>(a2, (__int64 *)&v8);
  return tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v11);
}
