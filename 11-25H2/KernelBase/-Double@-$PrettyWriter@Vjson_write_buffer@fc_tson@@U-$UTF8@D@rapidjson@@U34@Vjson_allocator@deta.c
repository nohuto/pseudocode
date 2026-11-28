/*
 * XREFs of ?Double@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NN@Z @ 0x18017AF5C
 * Callers:
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIM@Z @ 0x18017FA00 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDIM@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIN@Z @ 0x18017FA60 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDIN@Z.c)
 * Callees:
 *     ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x18017B86C (-PrettyPrefix@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocato.c)
 */

__int64 __fastcall rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::Double(
        __int64 a1)
{
  rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::PrettyPrefix();
  return rapidjson::Writer<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::WriteDouble(a1);
}
