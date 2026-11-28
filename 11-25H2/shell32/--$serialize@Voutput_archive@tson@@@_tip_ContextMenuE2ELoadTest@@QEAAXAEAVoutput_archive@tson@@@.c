/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_ContextMenuE2ELoadTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1802D99DC
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1802FC9D0 (-serialize@-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive.c)
 * Callees:
 *     ??$process@V?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@1@@Z @ 0x1802D9220 (--$process@V-$nvp@AEAV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio_ea_1802D9220.c)
 */

void __fastcall _tip_ContextMenuE2ELoadTest::serialize<tson::output_archive>(__int64 a1, tson::output_archive *a2)
{
  const char *v3; // [rsp+20h] [rbp-38h] BYREF
  char v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+30h] [rbp-28h]
  const char *v6; // [rsp+38h] [rbp-20h] BYREF
  char v7; // [rsp+40h] [rbp-18h]
  __int64 v8; // [rsp+48h] [rbp-10h]

  v6 = "classicVerbsEnumerated";
  v7 = 22;
  v8 = a1 + 104;
  v3 = "startTime";
  v4 = 9;
  v5 = a1 + 96;
  tson::output_archive::process<tson::nvp<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>> &>>(
    a2,
    (__int64)&v3);
  tson::output_archive::process<tson::nvp<std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>> &>>(
    a2,
    (__int64)&v6);
}
