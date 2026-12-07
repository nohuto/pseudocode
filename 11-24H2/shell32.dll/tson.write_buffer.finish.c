/*
 * XREFs of ?finish@write_buffer@tson@@QEAAJXZ
 * Callers:
 *     ?finish@output_archive@tson@@QEAAJXZ
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ?tson_size_to_marker@tson@@YAI_K@Z
 */

__int64 __fastcall tson::write_buffer::finish(tson::write_buffer *this)
{
  int v1; // eax
  __int64 v2; // r8

  if ( *((_BYTE *)this + 8) )
  {
    *((_QWORD *)this + 258) = 0LL;
    *((_QWORD *)this + 259) = 0LL;
    *((_QWORD *)this + 260) = 0LL;
    return 2147942414LL;
  }
  else
  {
    v1 = tson::tson_size_to_marker((tson *)(unsigned int)(*((_DWORD *)this + 518) - *((_DWORD *)this + 516)));
    **(_DWORD **)(v2 + 2064) = v1;
    return 0LL;
  }
}
