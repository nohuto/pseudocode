/*
 * XREFs of ?WriteUint64@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_K@Z @ 0x180124D50
 * Callers:
 *     ??$parse_type@_K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180124CDC (--$parse_type@_K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800C8C48 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?u64toa@internal@rapidjson@@YAPEAD_KPEAD@Z @ 0x180118010 (-u64toa@internal@rapidjson@@YAPEAD_KPEAD@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180124E00 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

char __fastcall rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteUint64(
        tson::write_buffer **a1,
        unsigned __int64 a2,
        char *a3)
{
  char *v4; // rax
  unsigned __int64 *v5; // rbx
  wil::details::in1diag3 *v6; // rcx
  unsigned __int64 *v7; // r9
  tson::write_buffer *v8; // r8
  char v9; // cl
  _BYTE v11[24]; // [rsp+20h] [rbp-28h] BYREF

  v4 = rapidjson::internal::u64toa(a2, v11, a3);
  v5 = (unsigned __int64 *)v4;
  if ( *((_QWORD *)*a1 + 260) - *((_QWORD *)*a1 + 259) < (unsigned __int64)(v4 - v11)
    && !tson::write_buffer::reserve(*a1, v4 - v11) )
  {
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v6);
  }
  v7 = (unsigned __int64 *)v11;
  if ( v11 != (_BYTE *)v5 )
  {
    do
    {
      v8 = *a1;
      v9 = *(_BYTE *)v7;
      v7 = (unsigned __int64 *)((char *)v7 + 1);
      **((_BYTE **)*a1 + 259) = v9;
      ++*((_QWORD *)v8 + 259);
    }
    while ( v7 != v5 );
  }
  return 1;
}
