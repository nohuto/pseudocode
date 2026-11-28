/*
 * XREFs of ?Double@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NN@Z @ 0x180128EEC
 * Callers:
 *     ??$parse_type@N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180128E0C (--$parse_type@N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@M@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180128E7C (--$parse_type@M@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 * Callees:
 *     ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x180041DB0 (-PrettyPrefix@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@d.c)
 */

char __fastcall rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::Double(
        tson::write_buffer **a1,
        int a2)
{
  double v2; // xmm1_8
  __int64 v4; // r8
  int v5; // r9d

  rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::PrettyPrefix(
    a1,
    a2);
  return rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteDouble(
           (unsigned int *)a1,
           v2,
           v4,
           v5);
}
