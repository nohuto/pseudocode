/*
 * XREFs of ?WriteIndent@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXXZ @ 0x18017C640
 * Callers:
 *     ?EndArray@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x18017AF90 (-EndArray@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 *     ?EndObject@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x18017AFEC (-EndObject@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@d.c)
 *     ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x18017B86C (-PrettyPrefix@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocato.c)
 * Callees:
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180126230 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?reserve@write_buffer@fc_tson@@AEAA_N_K@Z @ 0x18017F3E4 (-reserve@write_buffer@fc_tson@@AEAA_N_K@Z.c)
 */

char __fastcall rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::WriteIndent(
        __int64 a1)
{
  fc_tson::write_buffer *v1; // rdi
  char v2; // si
  unsigned __int64 v3; // rbx
  _BYTE *v4; // rax
  wil::details::in1diag3 *v5; // rcx

  v1 = *(fc_tson::write_buffer **)a1;
  v2 = *(_BYTE *)(a1 + 64);
  v3 = *(unsigned int *)(a1 + 68) * ((*(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 24)) >> 4);
  v4 = (_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 2080LL) - *(_QWORD *)(*(_QWORD *)a1 + 2072LL));
  if ( (unsigned __int64)v4 < v3 )
  {
    LOBYTE(v4) = fc_tson::write_buffer::reserve(
                   v1,
                   *(unsigned int *)(a1 + 68) * ((*(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 24)) >> 4));
    if ( !(_BYTE)v4 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v5);
  }
  for ( ; v3; --v3 )
  {
    v4 = (_BYTE *)*((_QWORD *)v1 + 259);
    *v4 = v2;
    ++*((_QWORD *)v1 + 259);
  }
  return (char)v4;
}
