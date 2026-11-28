/*
 * XREFs of ??$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z @ 0x18017B084
 * Callers:
 *     ?EndArray@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x18017BE84 (-EndArray@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 *     ?EndObject@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x18017BEE0 (-EndObject@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@d.c)
 *     ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x18017C730 (-PrettyPrefix@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocato.c)
 *     ?StartArray@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x18017CB1C (-StartArray@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@.c)
 *     ?StartObject@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x18017CBE4 (-StartObject@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator.c)
 *     ?finish@json_write_buffer@fc_tson@@QEAAJXZ @ 0x18017DE18 (-finish@json_write_buffer@fc_tson@@QEAAJXZ.c)
 * Callees:
 *     ?reserve@write_buffer@fc_tson@@AEAA_N_K@Z @ 0x18017F810 (-reserve@write_buffer@fc_tson@@AEAA_N_K@Z.c)
 */

bool __fastcall fc_tson::write_buffer::push_back<char>(fc_tson::write_buffer *a1, _BYTE *a2)
{
  bool result; // al

  if ( *((_QWORD *)a1 + 259) < *((_QWORD *)a1 + 260) || (result = fc_tson::write_buffer::reserve(a1, 1uLL)) )
  {
    result = 1;
    *(_BYTE *)(*((_QWORD *)a1 + 259))++ = *a2;
  }
  return result;
}
