/*
 * XREFs of ??$write_value@_N@output_archive@tson@@AEAAX_NW4archive_marker@details@1@0@Z
 * Callers:
 *     ??$process@V?$nvp@AEA_N@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 * Callees:
 *     ??$push_back@W4archive_marker@details@tson@@@write_buffer@tson@@QEAA_NAEBW4archive_marker@details@1@@Z
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z
 *     ?write_name@output_archive@tson@@AEAA_N_N@Z
 *     __security_check_cookie
 */

char __fastcall tson::output_archive::write_value<bool>(tson::write_buffer **a1, char a2, __int64 a3, char a4)
{
  _BYTE *v6; // rax
  tson::write_buffer *v7; // rbx
  char v9[8]; // [rsp+20h] [rbp-18h] BYREF

  v9[0] = 10;
  LOBYTE(v6) = tson::output_archive::write_name((tson::output_archive *)a1, a2);
  if ( (_BYTE)v6 )
  {
    tson::write_buffer::push_back<enum tson::details::archive_marker>(a1[18], v9);
    v7 = a1[18];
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
