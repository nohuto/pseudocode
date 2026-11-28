/*
 * XREFs of ??$?RAEA_J@output_archive@tson@@QEAAAEAV01@AEA_J@Z @ 0x18028B018
 * Callers:
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x1800E87B4 (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 *     ??$process@V?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@1@@Z @ 0x1802D9220 (--$process@V-$nvp@AEAV-$time_point@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio_ea_1802D9220.c)
 * Callees:
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1800E7C9C (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x1800E83D4 (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall tson::output_archive::operator()<__int64 &>(__int64 a1, __int64 *a2)
{
  bool v2; // zf
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a2 == 0;
  v5 = *a2;
  if ( tson::output_archive::write_type((tson::write_buffer **)a1, v2, 19) )
    tson::write_buffer::push_back(*(void ***)(a1 + 144), &v5, 8uLL);
  return a1;
}
