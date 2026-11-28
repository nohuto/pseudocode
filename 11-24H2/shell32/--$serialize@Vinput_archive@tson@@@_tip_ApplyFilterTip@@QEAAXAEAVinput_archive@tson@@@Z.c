/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_ApplyFilterTip@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1802D717C
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1802F2D50 (-deserialize@-$merged_data@U_tip_ApplyFilterTip@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@.c)
 * Callees:
 *     ??$?RV?$nvp@AEA_N@tson@@V01@V01@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@00$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x1802D55C4 (--$-RV-$nvp@AEA_N@tson@@V01@V01@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 */

tson::input_archive *__fastcall _tip_ApplyFilterTip::serialize<tson::input_archive>(
        __int64 a1,
        tson::input_archive *a2)
{
  const char *v3; // [rsp+78h] [rbp+3Fh] BYREF
  char v4; // [rsp+80h] [rbp+47h]
  __int64 v5; // [rsp+88h] [rbp+4Fh]

  v4 = 29;
  v3 = "succeedFilterWithAllfiletypes";
  v5 = a1 + 16;
  return tson::input_archive::operator()<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>>(
           a2,
           (__int64)&v3);
}
