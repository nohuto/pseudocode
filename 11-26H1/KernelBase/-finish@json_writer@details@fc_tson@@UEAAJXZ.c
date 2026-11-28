/*
 * XREFs of ?finish@json_writer@details@fc_tson@@UEAAJXZ @ 0x18017DEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?top@?$stack@W4node_type@json_writer@details@fc_tson@@@details@fc_tson@@QEAAAEAW4node_type@json_writer@23@XZ @ 0x18004012C (-top@-$stack@W4node_type@json_writer@details@fc_tson@@@details@fc_tson@@QEAAAEAW4node_type@json_.c)
 *     ?EndArray@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x18017BE84 (-EndArray@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 *     ?EndObject@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x18017BEE0 (-EndObject@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@d.c)
 *     ?finish@json_write_buffer@fc_tson@@QEAAJXZ @ 0x18017DE18 (-finish@json_write_buffer@fc_tson@@QEAAJXZ.c)
 */

__int64 __fastcall fc_tson::details::json_writer::finish(unsigned int ***this)
{
  _BYTE *v1; // rdi
  int v3; // edx
  __int64 v4; // rcx
  int v5; // edx
  __int64 result; // rax

  v1 = this + 12;
  if ( *(_DWORD *)fc_tson::details::stack<enum fc_tson::details::json_writer::node_type>::top((__int64)(this + 12)) == 1 )
  {
    rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::EndObject(
      (__int64)(this + 1),
      v3);
  }
  else if ( *(_DWORD *)fc_tson::details::stack<enum fc_tson::details::json_writer::node_type>::top(v4) == 3 )
  {
    rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::EndArray(
      (__int64)(this + 1),
      v5);
  }
  result = fc_tson::json_write_buffer::finish(this[26]);
  if ( (int)result >= 0 )
    return *v1 != 0 ? 0x8000000B : 0;
  return result;
}
