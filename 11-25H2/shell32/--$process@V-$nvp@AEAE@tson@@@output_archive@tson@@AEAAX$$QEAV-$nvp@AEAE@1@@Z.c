/*
 * XREFs of ??$process@V?$nvp@AEAE@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAE@1@@Z @ 0x18021316C
 * Callers:
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1800E7594 (-serialize_data@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serial.c)
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x1800E87B4 (-save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 *     ?serialize_data@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1801A53AC (-serialize_data@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4seriali.c)
 *     ??$serialize_metrics@Voutput_archive@tson@@@_tip_ScannerTest@details@MaliciousTextScanning@@QEAAEAEAVoutput_archive@tson@@@Z @ 0x1802B3AC4 (--$serialize_metrics@Voutput_archive@tson@@@_tip_ScannerTest@details@MaliciousTextScanning@@QEAA.c)
 * Callees:
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z @ 0x1800E7C9C (-write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z.c)
 *     ??$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z @ 0x1800E844C (--$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

bool __fastcall tson::output_archive::process<tson::nvp<unsigned char &>>(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  _BYTE *v4; // rax
  bool v5; // zf
  bool result; // al
  _BYTE v7[8]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a2;
  *(_BYTE *)(a1 + 8) = *((_BYTE *)a2 + 8);
  *(_QWORD *)a1 = v2;
  v4 = (_BYTE *)a2[2];
  v5 = *v4 == 0;
  v7[0] = *v4;
  result = tson::output_archive::write_type((tson::write_buffer **)a1, v5, 12);
  if ( result )
    return tson::write_buffer::push_back<unsigned char>(*(tson::write_buffer **)(a1 + 144), v7);
  return result;
}
