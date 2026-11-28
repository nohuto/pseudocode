/*
 * XREFs of ?finish_node@json_writer@details@tson@@QEAAXXZ @ 0x1800E875C
 * Callers:
 *     ?parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z @ 0x180082DF0 (-parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z.c)
 * Callees:
 *     ?EndObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x1800811DC (-EndObject@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@deta.c)
 *     ?StartObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x180081C3C (-StartObject@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 *     ?EndArray@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x1800E87E4 (-EndArray@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@detai.c)
 *     ?StartArray@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x1800E8890 (-StartArray@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@det.c)
 */

void __fastcall tson::details::json_writer::finish_node(tson::details::json_writer *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  __int64 v7; // rax

  v2 = *((_QWORD *)this + 24);
  if ( v2 )
  {
    v3 = 4 * v2;
  }
  else
  {
    *((_BYTE *)this + 88) = 1;
    v3 = 4LL;
  }
  v4 = *(_DWORD *)((char *)this + v3 + 88);
  if ( !v4 )
  {
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::StartObject((tson::write_buffer **)this);
    goto LABEL_9;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
LABEL_9:
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::EndObject((tson::write_buffer **)this);
    goto LABEL_10;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::StartArray(this);
    goto LABEL_13;
  }
  if ( v6 == 1 )
LABEL_13:
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::EndArray(this);
LABEL_10:
  v7 = *((_QWORD *)this + 24);
  if ( v7 )
    *((_QWORD *)this + 24) = v7 - 1;
  else
    *((_BYTE *)this + 88) = 1;
}
