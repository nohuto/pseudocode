/*
 * XREFs of ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z @ 0x18017FF40
 * Callers:
 *     ?write_minmax@json_writer@details@fc_tson@@UEAAJPEBD_J1@Z @ 0x1801807D0 (-write_minmax@json_writer@details@fc_tson@@UEAAJPEBD_J1@Z.c)
 * Callees:
 *     ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x18017C730 (-PrettyPrefix@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocato.c)
 *     ?WriteUint64@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_K@Z @ 0x18017D794 (-WriteUint64@-$Writer@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@detai.c)
 *     ?write_id@json_writer@details@fc_tson@@AEAAXPEBDI@Z @ 0x180180660 (-write_id@json_writer@details@fc_tson@@AEAAXPEBDI@Z.c)
 *     ?write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z @ 0x180180890 (-write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z.c)
 */

__int64 __fastcall fc_tson::details::json_writer::save_value(
        fc_tson::write_buffer **this,
        const char *a2,
        unsigned int a3,
        unsigned __int64 a4)
{
  int v7; // edx
  char *v8; // r8

  fc_tson::details::json_writer::write_id((fc_tson::details::json_writer *)this, a2, a3);
  fc_tson::details::json_writer::write_name((fc_tson::details::json_writer *)this, a2);
  rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::PrettyPrefix(
    (__int64)(this + 1),
    v7);
  rapidjson::Writer<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::WriteUint64(
    this + 1,
    a4,
    v8);
  return 0LL;
}
