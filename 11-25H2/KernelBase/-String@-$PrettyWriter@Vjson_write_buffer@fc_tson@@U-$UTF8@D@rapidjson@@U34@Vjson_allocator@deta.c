/*
 * XREFs of ?String@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NPEBDI_N@Z @ 0x18017C33C
 * Callers:
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0@Z @ 0x18017F760 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDI0@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0_K@Z @ 0x18017F7C0 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDI0_K@Z.c)
 *     ?write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z @ 0x180180880 (-write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z.c)
 * Callees:
 *     ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x18017B86C (-PrettyPrefix@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocato.c)
 */

__int64 __fastcall rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::String(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::PrettyPrefix(
    a1,
    a2);
  return rapidjson::Writer<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::WriteString(
           a1,
           a2,
           a3);
}
