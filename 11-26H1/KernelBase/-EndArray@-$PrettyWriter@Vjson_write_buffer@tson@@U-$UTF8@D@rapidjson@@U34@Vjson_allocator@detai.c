/*
 * XREFs of ?EndArray@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x18004246C
 * Callers:
 *     ?finish@json_writer@details@tson@@QEAAJXZ @ 0x18003FFE8 (-finish@json_writer@details@tson@@QEAAJXZ.c)
 *     ?finish_node@json_writer@details@tson@@QEAAXXZ @ 0x180041D24 (-finish_node@json_writer@details@tson@@QEAAXXZ.c)
 * Callees:
 *     ?WriteIndent@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXXZ @ 0x180041AE0 (-WriteIndent@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800C8C48 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 */

char __fastcall rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::EndArray(
        __int64 *a1)
{
  __int64 v2; // rdi
  tson::write_buffer *v3; // rbx

  a1[4] -= 16LL;
  if ( *(_QWORD *)a1[4] && (a1[9] & 1) == 0 )
  {
    v2 = *a1;
    if ( *(_QWORD *)(*a1 + 2072) < *(_QWORD *)(*a1 + 2080)
      || tson::write_buffer::reserve((tson::write_buffer *)*a1, 1uLL) )
    {
      *(_BYTE *)(*(_QWORD *)(v2 + 2072))++ = 10;
    }
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteIndent(a1);
  }
  v3 = (tson::write_buffer *)*a1;
  if ( *((_QWORD *)v3 + 259) < *((_QWORD *)v3 + 260) || tson::write_buffer::reserve(v3, 1uLL) )
    *(_BYTE *)(*((_QWORD *)v3 + 259))++ = 93;
  return 1;
}
