/*
 * XREFs of ?EndArray@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x18017AF90
 * Callers:
 *     ?finish@json_writer@details@fc_tson@@UEAAJXZ @ 0x18017D0E0 (-finish@json_writer@details@fc_tson@@UEAAJXZ.c)
 *     ?finish_node@json_writer@details@fc_tson@@AEAAXXZ @ 0x18017D238 (-finish_node@json_writer@details@fc_tson@@AEAAXXZ.c)
 * Callees:
 *     ??$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z @ 0x180179F1C (--$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z.c)
 *     ?WriteIndent@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXXZ @ 0x18017C640 (-WriteIndent@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator.c)
 */

char __fastcall rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::EndArray(
        __int64 a1,
        int a2)
{
  fc_tson::write_buffer *v3; // rcx
  fc_tson::write_buffer *v4; // rcx
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  *(_QWORD *)(a1 + 32) -= 16LL;
  if ( **(_QWORD **)(a1 + 32) && (*(_BYTE *)(a1 + 72) & 1) == 0 )
  {
    v3 = *(fc_tson::write_buffer **)a1;
    LOBYTE(v6) = 10;
    fc_tson::write_buffer::push_back<char>(v3, &v6);
    rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::WriteIndent(a1);
  }
  v4 = *(fc_tson::write_buffer **)a1;
  LOBYTE(v6) = 93;
  fc_tson::write_buffer::push_back<char>(v4, &v6);
  return 1;
}
