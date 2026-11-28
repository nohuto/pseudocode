/*
 * XREFs of ?finish@write_buffer@tson@@QEAAJXZ @ 0x18003FF40
 * Callers:
 *     ?finish@json_write_buffer@tson@@QEAAJXZ @ 0x180040078 (-finish@json_write_buffer@tson@@QEAAJXZ.c)
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1801541D4 (-serialize_data@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serial.c)
 *     ?PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z @ 0x18017726C (-PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_.c)
 * Callees:
 *     ?tson_size_to_marker@tson@@YAI_K@Z @ 0x18003FF90 (-tson_size_to_marker@tson@@YAI_K@Z.c)
 */

__int64 __fastcall tson::write_buffer::finish(tson::write_buffer *this, unsigned __int64 a2)
{
  unsigned int v2; // eax
  unsigned int *v3; // r8

  if ( *((_BYTE *)this + 8) )
  {
    *((_QWORD *)this + 258) = 0LL;
    *((_QWORD *)this + 259) = 0LL;
    *((_QWORD *)this + 260) = 0LL;
    return 2147942414LL;
  }
  else
  {
    v2 = tson::tson_size_to_marker((tson *)(*((_DWORD *)this + 518) - (unsigned int)*((_QWORD *)this + 258)), a2);
    *v3 = v2;
    return 0LL;
  }
}
