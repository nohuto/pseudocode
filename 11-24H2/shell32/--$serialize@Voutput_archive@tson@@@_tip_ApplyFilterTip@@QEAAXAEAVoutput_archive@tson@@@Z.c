/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_ApplyFilterTip@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1802D73D4
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1802F4BD0 (-serialize@-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x180088338 (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x1802B1B34 (--$process@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@tson@@@outpu.c)
 */

void __fastcall _tip_ApplyFilterTip::serialize<tson::output_archive>(__int64 a1, tson::output_archive *a2, __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  const char *v6; // [rsp+20h] [rbp-60h] BYREF
  char v7; // [rsp+28h] [rbp-58h]
  __int64 v8; // [rsp+30h] [rbp-50h]
  const char *v9; // [rsp+38h] [rbp-48h] BYREF
  char v10; // [rsp+40h] [rbp-40h]
  __int64 v11; // [rsp+48h] [rbp-38h]
  const char *v12; // [rsp+50h] [rbp-30h] BYREF
  char v13; // [rsp+58h] [rbp-28h]
  __int64 v14; // [rsp+60h] [rbp-20h]
  const char *v15; // [rsp+68h] [rbp-18h] BYREF
  char v16; // [rsp+70h] [rbp-10h]
  __int64 v17; // [rsp+78h] [rbp-8h]

  v16 = 10;
  v13 = 23;
  v15 = "filterName";
  v10 = 27;
  v17 = a1 + 24;
  v12 = "succeedFilterWithRepeat";
  v14 = a1 + 18;
  v9 = "failedFilterWithNoCondition";
  v11 = a1 + 17;
  v6 = "succeedFilterWithAllfiletypes";
  v8 = a1 + 16;
  v7 = 29;
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v6, a3);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v9, v4);
  tson::output_archive::process<tson::nvp<bool &>>(a2, (__int64)&v12, v5);
  tson::output_archive::process<tson::nvp<std::wstring &>>(a2, (__int64)&v15);
}
