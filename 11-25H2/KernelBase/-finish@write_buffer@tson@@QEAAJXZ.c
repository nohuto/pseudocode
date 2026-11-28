/*
 * XREFs of ?finish@write_buffer@tson@@QEAAJXZ @ 0x180083934
 * Callers:
 *     ?finish@json_write_buffer@tson@@QEAAJXZ @ 0x180082D34 (-finish@json_write_buffer@tson@@QEAAJXZ.c)
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x18014B914 (-serialize_data@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serial.c)
 *     ?PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_buffer@tson@@PEBUTestRecoveryInfo@@QEAD@Z @ 0x18017389C (-PopulateRecoveryReportingInfo@details@tip2@@YAJAEAUTipReportingInfo@@AEBUTestData@12@AEAVwrite_.c)
 * Callees:
 *     ?tson_size_to_marker@tson@@YAI_K@Z @ 0x18008398C (-tson_size_to_marker@tson@@YAI_K@Z.c)
 */

__int64 __fastcall tson::write_buffer::finish(tson::write_buffer *this, unsigned __int64 a2)
{
  unsigned int v2; // eax
  __int64 v3; // r8

  if ( *((_BYTE *)this + 8) )
  {
    *((_QWORD *)this + 258) = 0LL;
    *((_QWORD *)this + 259) = 0LL;
    *((_QWORD *)this + 260) = 0LL;
    return 2147942414LL;
  }
  else
  {
    v2 = tson::tson_size_to_marker((tson *)(unsigned int)(*((_DWORD *)this + 518) - *((_DWORD *)this + 516)), a2);
    **(_DWORD **)(v3 + 2064) = v2;
    return 0LL;
  }
}
