/*
 * XREFs of ??$?RV?$nvp@AEA_K@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_K@1@@Z @ 0x18028F088
 * Callers:
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x1800891A4 (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 * Callees:
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x180088470 (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x180088DC4 (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall tson::output_archive::operator()<tson::nvp<unsigned __int64 &>>(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 *v4; // rax
  bool v5; // zf
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a2;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a2 + 8);
  *(_QWORD *)a1 = v2;
  v4 = (__int64 *)a2[2];
  v5 = *v4 == 0;
  v7 = *v4;
  if ( tson::output_archive::write_type((tson::write_buffer **)a1, v5, 20) )
    tson::write_buffer::push_back(*(void ***)(a1 + 144), &v7, 8uLL);
  return a1;
}
