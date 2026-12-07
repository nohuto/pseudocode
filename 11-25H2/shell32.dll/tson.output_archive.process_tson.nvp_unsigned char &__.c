/*
 * XREFs of ??$process@V?$nvp@AEAE@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAE@1@@Z
 * Callers:
 *     ??$serialize_metrics@Voutput_archive@tson@@@_tip_ScannerTest@details@MaliciousTextScanning@@QEAAEAEAVoutput_archive@tson@@@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 *     ?serialize_data@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 *     __security_check_cookie
 */

char __fastcall tson::output_archive::process<tson::nvp<unsigned char &>>(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  _BYTE *v4; // rax
  char v5; // zf
  char result; // al
  _BYTE v7[8]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a2;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a2 + 8);
  *(_QWORD *)a1 = v2;
  v4 = (_BYTE *)a2[2];
  v5 = *v4 == 0;
  v7[0] = *v4;
  result = tson::output_archive::write_type((tson::write_buffer **)a1, v5, 12);
  if ( result )
  {
    return tson::write_buffer::push_back<unsigned char>(*(tson::write_buffer **)(a1 + 144), v7);
  }
  return result;
}
