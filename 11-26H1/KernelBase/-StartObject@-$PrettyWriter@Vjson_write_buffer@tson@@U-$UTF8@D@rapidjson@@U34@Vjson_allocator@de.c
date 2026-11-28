/*
 * XREFs of ?StartObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x180041CA0
 * Callers:
 *     ?write_name@json_writer@details@tson@@QEAAXXZ @ 0x180041450 (-write_name@json_writer@details@tson@@QEAAXXZ.c)
 *     ?finish_node@json_writer@details@tson@@QEAAXXZ @ 0x180041D24 (-finish_node@json_writer@details@tson@@QEAAXXZ.c)
 * Callees:
 *     ??$Expand@ULevel@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@@?$Stack@Vjson_allocator@details@tson@@@internal@rapidjson@@AEAAX_K@Z @ 0x180041B64 (--$Expand@ULevel@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@deta.c)
 *     ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x180041DB0 (-PrettyPrefix@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@d.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800C8C48 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 */

char __fastcall rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::StartObject(
        __int64 a1)
{
  __int64 v2; // rcx
  tson::write_buffer *v3; // rbx

  rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::PrettyPrefix(a1);
  if ( (__int64)(*(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 32)) < 16 )
    rapidjson::internal::Stack<tson::details::json_allocator>::Expand<rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::Level>((ReservedForLocalUse *)(a1 + 8));
  v2 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 32) = v2 + 16;
  *(_QWORD *)v2 = 0LL;
  *(_BYTE *)(v2 + 8) = 0;
  v3 = *(tson::write_buffer **)a1;
  if ( *((_QWORD *)v3 + 259) < *((_QWORD *)v3 + 260) || tson::write_buffer::reserve(v3, 1uLL) )
    *(_BYTE *)(*((_QWORD *)v3 + 259))++ = 123;
  return 1;
}
