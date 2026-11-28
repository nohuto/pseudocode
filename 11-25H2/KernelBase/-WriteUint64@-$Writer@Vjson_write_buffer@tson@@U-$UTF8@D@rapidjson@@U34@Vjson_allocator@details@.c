/*
 * XREFs of ?WriteUint64@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_K@Z @ 0x18017658C
 * Callers:
 *     ??$parse_type@_K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1801718E4 (--$parse_type@_K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800BA608 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180126230 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?u64toa@internal@rapidjson@@YAPEAD_KPEAD@Z @ 0x180177380 (-u64toa@internal@rapidjson@@YAPEAD_KPEAD@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

char __fastcall rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteUint64(
        tson::write_buffer **a1,
        rapidjson::internal *a2,
        char *a3)
{
  char *v4; // rax
  unsigned __int64 *v5; // rbx
  wil::details::in1diag3 *v6; // rcx
  unsigned __int64 *i; // r9
  tson::write_buffer *v8; // r8
  char v9; // cl
  unsigned __int64 v11[3]; // [rsp+20h] [rbp-28h] BYREF

  v4 = rapidjson::internal::u64toa(a2, (unsigned __int64)v11, a3);
  v5 = (unsigned __int64 *)v4;
  if ( *((_QWORD *)*a1 + 260) - *((_QWORD *)*a1 + 259) < (unsigned __int64)(v4 - (char *)v11)
    && !tson::write_buffer::reserve(*a1, v4 - (char *)v11) )
  {
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v6);
  }
  for ( i = v11; i != v5; ++*((_QWORD *)v8 + 259) )
  {
    v8 = *a1;
    v9 = *(_BYTE *)i;
    i = (unsigned __int64 *)((char *)i + 1);
    **((_BYTE **)*a1 + 259) = v9;
  }
  return 1;
}
