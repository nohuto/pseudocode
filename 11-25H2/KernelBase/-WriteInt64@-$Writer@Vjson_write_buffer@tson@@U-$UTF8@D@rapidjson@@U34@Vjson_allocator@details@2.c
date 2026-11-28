/*
 * XREFs of ?WriteInt64@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_J@Z @ 0x1801764BC
 * Callers:
 *     ??$parse_type@_J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x18017186C (--$parse_type@_J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800BA608 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180126230 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?u64toa@internal@rapidjson@@YAPEAD_KPEAD@Z @ 0x180177380 (-u64toa@internal@rapidjson@@YAPEAD_KPEAD@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

char __fastcall rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteInt64(
        tson::write_buffer **a1,
        __int64 a2,
        char *a3)
{
  unsigned __int64 *v5; // rdx
  __int64 v6; // rcx
  char *v7; // rax
  char *v8; // rbx
  wil::details::in1diag3 *v9; // rcx
  char *i; // r9
  tson::write_buffer *v11; // r8
  char v12; // cl
  char v14; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v15; // [rsp+21h] [rbp-27h] BYREF

  if ( a2 < 0 )
    v14 = 45;
  v5 = (unsigned __int64 *)&v14;
  if ( a2 < 0 )
    v5 = &v15;
  v6 = -a2;
  if ( a2 >= 0 )
    v6 = a2;
  v7 = rapidjson::internal::u64toa((rapidjson::internal *)v6, (unsigned __int64)v5, a3);
  v8 = v7;
  if ( *((_QWORD *)*a1 + 260) - *((_QWORD *)*a1 + 259) < (unsigned __int64)(v7 - &v14)
    && !tson::write_buffer::reserve(*a1, v7 - &v14) )
  {
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v9);
  }
  for ( i = &v14; i != v8; ++*((_QWORD *)v11 + 259) )
  {
    v11 = *a1;
    v12 = *i++;
    **((_BYTE **)*a1 + 259) = v12;
  }
  return 1;
}
