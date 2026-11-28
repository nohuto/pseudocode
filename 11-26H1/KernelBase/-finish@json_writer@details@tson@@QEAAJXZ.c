/*
 * XREFs of ?finish@json_writer@details@tson@@QEAAJXZ @ 0x18003FFE8
 * Callers:
 *     ?tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z @ 0x18003FD7C (-tson_to_json@tson@@YAJPEBDAEAVjson_write_buffer@1@@Z.c)
 * Callees:
 *     ?finish@json_write_buffer@tson@@QEAAJXZ @ 0x180040078 (-finish@json_write_buffer@tson@@QEAAJXZ.c)
 *     ?top@?$stack@W4node_type@json_writer@details@fc_tson@@@details@fc_tson@@QEAAAEAW4node_type@json_writer@23@XZ @ 0x18004012C (-top@-$stack@W4node_type@json_writer@details@fc_tson@@@details@fc_tson@@QEAAAEAW4node_type@json_.c)
 *     ?EndObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x18004089C (-EndObject@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@deta.c)
 *     ?EndArray@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x18004246C (-EndArray@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@detai.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall tson::details::json_writer::finish(tson::json_write_buffer **this)
{
  _BYTE *v1; // rdi
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = this + 11;
  if ( *(_DWORD *)fc_tson::details::stack<enum fc_tson::details::json_writer::node_type>::top(this + 11) == 1 )
  {
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::EndObject(this);
  }
  else if ( *(_DWORD *)fc_tson::details::stack<enum fc_tson::details::json_writer::node_type>::top(v3) == 3 )
  {
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::EndArray(this);
  }
  v4 = tson::json_write_buffer::finish(this[25]);
  if ( v4 < 0 )
  {
    v6 = 118LL;
  }
  else
  {
    if ( !*v1 )
      return 0LL;
    v4 = -2147483637;
    v6 = 119LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (unsigned int)"mincore\\published\\inc\\tip\\tson_to_json.h",
    (const char *)(unsigned int)v4,
    v7);
  return (unsigned int)v4;
}
