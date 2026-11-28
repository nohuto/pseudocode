/*
 * XREFs of ?StartArray@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x1800426C4
 * Callers:
 *     ?finish_node@json_writer@details@tson@@QEAAXXZ @ 0x180041D24 (-finish_node@json_writer@details@tson@@QEAAXXZ.c)
 * Callees:
 *     ??$Expand@ULevel@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@@?$Stack@Vjson_allocator@details@tson@@@internal@rapidjson@@AEAAX_K@Z @ 0x180041B64 (--$Expand@ULevel@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@deta.c)
 *     ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x180041DB0 (-PrettyPrefix@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@d.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800C8C48 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 */

char __fastcall rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::StartArray(
        __int64 a1,
        int a2)
{
  __int64 v3; // rcx
  tson::write_buffer *v4; // rbx

  rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::PrettyPrefix(
    (tson::write_buffer **)a1,
    a2);
  if ( (__int64)(*(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 32)) < 16 )
    rapidjson::internal::Stack<tson::details::json_allocator>::Expand<rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::Level>((ReservedForLocalUse *)(a1 + 8));
  v3 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 32) = v3 + 16;
  *(_QWORD *)v3 = 0LL;
  *(_BYTE *)(v3 + 8) = 1;
  v4 = *(tson::write_buffer **)a1;
  if ( *((_QWORD *)v4 + 259) < *((_QWORD *)v4 + 260) || tson::write_buffer::reserve(v4, 1uLL) )
    *(_BYTE *)(*((_QWORD *)v4 + 259))++ = 91;
  return 1;
}
