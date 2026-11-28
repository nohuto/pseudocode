/*
 * XREFs of ?finish@json_writer@details@fc_tson@@UEAAJXZ @ 0x18017D0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?top@?$stack@W4node_type@json_writer@details@fc_tson@@@details@fc_tson@@QEAAAEAW4node_type@json_writer@23@XZ @ 0x1800836DC (-top@-$stack@W4node_type@json_writer@details@fc_tson@@@details@fc_tson@@QEAAAEAW4node_type@json_.c)
 *     ??$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z @ 0x180179F1C (--$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z.c)
 *     ?EndArray@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x18017AF90 (-EndArray@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 *     ?EndObject@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x18017AFEC (-EndObject@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@d.c)
 *     ?finish@write_buffer@fc_tson@@QEAAJXZ @ 0x18017D17C (-finish@write_buffer@fc_tson@@QEAAJXZ.c)
 */

__int64 __fastcall fc_tson::details::json_writer::finish(fc_tson::details::json_writer *this)
{
  _BYTE *v1; // rdi
  int v3; // edx
  __int64 v4; // rcx
  int v5; // edx
  fc_tson::write_buffer *v6; // rbx
  __int64 result; // rax
  char v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)this + 96;
  if ( *(_DWORD *)fc_tson::details::stack<enum fc_tson::details::json_writer::node_type>::top((__int64)this + 96) == 1 )
  {
    rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::EndObject(
      (__int64)this + 8,
      v3);
  }
  else if ( *(_DWORD *)fc_tson::details::stack<enum fc_tson::details::json_writer::node_type>::top(v4) == 3 )
  {
    rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::EndArray(
      (__int64)this + 8,
      v5);
  }
  v6 = (fc_tson::write_buffer *)*((_QWORD *)this + 26);
  v8 = 0;
  fc_tson::write_buffer::push_back<char>(v6, &v8);
  result = fc_tson::write_buffer::finish(v6);
  if ( (int)result >= 0 )
  {
    if ( *((_QWORD *)v6 + 259) - *((_QWORD *)v6 + 258) > 5uLL )
      return *v1 != 0 ? 0x8000000B : 0;
    else
      return 2147549183LL;
  }
  return result;
}
