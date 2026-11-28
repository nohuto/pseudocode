/*
 * XREFs of ?WriteDouble@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NN@Z @ 0x1800BA34C
 * Callers:
 *     ?Double@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NN@Z @ 0x18017263C (-Double@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800BA608 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?dtoa@internal@rapidjson@@YAPEADNPEADH@Z @ 0x180124464 (-dtoa@internal@rapidjson@@YAPEADNPEADH@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180126230 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

char __fastcall rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteDouble(
        unsigned int *a1,
        double a2,
        __int64 a3,
        int a4)
{
  char *v6; // rax
  char *v7; // rbx
  wil::details::in1diag3 *v8; // rcx
  char *i; // r9
  tson::write_buffer *v10; // r8
  char v11; // cl
  _BYTE v12[32]; // [rsp+28h] [rbp-30h] BYREF

  if ( (*(_QWORD *)&a2 & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
    return 0;
  v6 = rapidjson::internal::dtoa((rapidjson::internal *)0x7FF0000000000000LL, a2, (char *)a1[14], a4);
  v7 = v6;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 2080LL) - *(_QWORD *)(*(_QWORD *)a1 + 2072LL) < (unsigned __int64)(v6 - v12)
    && !tson::write_buffer::reserve(*(tson::write_buffer **)a1, v6 - v12) )
  {
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v8);
  }
  for ( i = v12; i != v7; ++*((_QWORD *)v10 + 259) )
  {
    v10 = *(tson::write_buffer **)a1;
    v11 = *i++;
    **(_BYTE **)(*(_QWORD *)a1 + 2072LL) = v11;
  }
  return 1;
}
