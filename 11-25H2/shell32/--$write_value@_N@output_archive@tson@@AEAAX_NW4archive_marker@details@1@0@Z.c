/*
 * XREFs of ??$write_value@_N@output_archive@tson@@AEAAX_NW4archive_marker@details@1@0@Z @ 0x1800E794C
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800E79E8 (--$process@V-$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x1800E87B4 (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 * Callees:
 *     ??$push_back@W4archive_marker@details@tson@@@write_buffer@tson@@QEAA_NAEBW4archive_marker@details@1@@Z @ 0x1800E7C44 (--$push_back@W4archive_marker@details@tson@@@write_buffer@tson@@QEAA_NAEBW4archive_marker@detail.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800E7FDC (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?write_name@output_archive@tson@@AEAA_N_N@Z @ 0x1800E81F4 (-write_name@output_archive@tson@@AEAA_N_N@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

char __fastcall tson::output_archive::write_value<bool>(tson::output_archive *a1, bool a2, __int64 a3, char a4)
{
  _BYTE *v6; // rax
  tson::write_buffer *v7; // rbx
  char v9[8]; // [rsp+20h] [rbp-18h] BYREF

  v9[0] = 10;
  LOBYTE(v6) = tson::output_archive::write_name(a1, a2);
  if ( (_BYTE)v6 )
  {
    tson::write_buffer::push_back<enum tson::details::archive_marker>(*((_QWORD *)a1 + 18), v9);
    v7 = (tson::write_buffer *)*((_QWORD *)a1 + 18);
    if ( *((_QWORD *)v7 + 259) < *((_QWORD *)v7 + 260)
      || (LOBYTE(v6) = tson::write_buffer::reserve(v7, 1uLL), (_BYTE)v6) )
    {
      v6 = (_BYTE *)*((_QWORD *)v7 + 259);
      *v6 = a4;
      ++*((_QWORD *)v7 + 259);
    }
  }
  return (char)v6;
}
