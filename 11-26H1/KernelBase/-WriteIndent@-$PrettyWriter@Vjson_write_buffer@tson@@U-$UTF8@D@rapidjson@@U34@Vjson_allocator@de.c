/*
 * XREFs of ?WriteIndent@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXXZ @ 0x180041AE0
 * Callers:
 *     ?EndObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x18004089C (-EndObject@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@deta.c)
 *     ?String@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NPEBDI_N@Z @ 0x180040944 (-String@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 *     ?write_name@json_writer@details@tson@@QEAAXXZ @ 0x180041450 (-write_name@json_writer@details@tson@@QEAAXXZ.c)
 *     ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x180041DB0 (-PrettyPrefix@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@d.c)
 *     ?EndArray@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x18004246C (-EndArray@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@detai.c)
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800C8C48 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180124E00 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

char __fastcall rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteIndent(
        __int64 *a1)
{
  __int64 v1; // rbx
  char v2; // si
  unsigned __int64 v3; // rdi
  _BYTE *v4; // rax
  wil::details::in1diag3 *v5; // rcx

  v1 = *a1;
  v2 = *((_BYTE *)a1 + 64);
  v3 = *((unsigned int *)a1 + 17) * ((unsigned __int64)(a1[4] - a1[3]) >> 4);
  v4 = (_BYTE *)(*(_QWORD *)(*a1 + 2080) - *(_QWORD *)(*a1 + 2072));
  if ( (unsigned __int64)v4 < v3 )
  {
    LOBYTE(v4) = tson::write_buffer::reserve(
                   (tson::write_buffer *)*a1,
                   *((unsigned int *)a1 + 17) * ((unsigned __int64)(a1[4] - a1[3]) >> 4));
    if ( !(_BYTE)v4 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v5);
  }
  for ( ; v3; --v3 )
  {
    v4 = *(_BYTE **)(v1 + 2072);
    *v4 = v2;
    ++*(_QWORD *)(v1 + 2072);
  }
  return (char)v4;
}
