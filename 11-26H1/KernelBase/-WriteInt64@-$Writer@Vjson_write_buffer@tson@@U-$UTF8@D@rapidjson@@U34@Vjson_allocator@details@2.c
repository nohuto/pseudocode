/*
 * XREFs of ?WriteInt64@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_J@Z @ 0x180124C10
 * Callers:
 *     ??$parse_type@_J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180124B9C (--$parse_type@_J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800C8C48 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?u64toa@internal@rapidjson@@YAPEAD_KPEAD@Z @ 0x180118010 (-u64toa@internal@rapidjson@@YAPEAD_KPEAD@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180124E00 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

char __fastcall rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteInt64(
        tson::write_buffer **a1,
        __int64 a2)
{
  unsigned __int64 v4; // rcx
  char *v5; // rdx
  char *v6; // rax
  char *v7; // rbx
  wil::details::in1diag3 *v8; // rcx
  char *i; // r9
  tson::write_buffer *v10; // r8
  char v11; // cl
  char v13; // [rsp+20h] [rbp-28h] BYREF
  char v14[23]; // [rsp+21h] [rbp-27h] BYREF

  if ( a2 < 0 )
    v13 = 45;
  v4 = -a2;
  v5 = &v13;
  if ( a2 < 0 )
    v5 = v14;
  else
    v4 = a2;
  v6 = rapidjson::internal::u64toa(v4, v5, v14);
  v7 = v6;
  if ( *((_QWORD *)*a1 + 260) - *((_QWORD *)*a1 + 259) < (unsigned __int64)(v6 - &v13)
    && !tson::write_buffer::reserve(*a1, v6 - &v13) )
  {
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v8);
  }
  for ( i = &v13; i != v7; ++*((_QWORD *)v10 + 259) )
  {
    v10 = *a1;
    v11 = *i++;
    **((_BYTE **)*a1 + 259) = v11;
  }
  return 1;
}
