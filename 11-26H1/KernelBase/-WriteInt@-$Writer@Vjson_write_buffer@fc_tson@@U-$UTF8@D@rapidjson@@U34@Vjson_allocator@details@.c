/*
 * XREFs of ?WriteInt@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NH@Z @ 0x18017D56C
 * Callers:
 *     ?Int@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NH@Z @ 0x18017C378 (-Int@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 * Callees:
 *     ?u32toa@internal@rapidjson@@YAPEADIPEAD@Z @ 0x180040590 (-u32toa@internal@rapidjson@@YAPEADIPEAD@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180124E00 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?reserve@write_buffer@fc_tson@@AEAA_N_K@Z @ 0x18017F810 (-reserve@write_buffer@fc_tson@@AEAA_N_K@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

char __fastcall rapidjson::Writer<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::WriteInt(
        fc_tson::write_buffer **a1,
        int a2)
{
  unsigned __int64 v4; // rcx
  char *v5; // rdx
  char *v6; // rax
  char *v7; // rbx
  wil::details::in1diag3 *v8; // rcx
  char *i; // r9
  fc_tson::write_buffer *v10; // r8
  char v11; // cl
  char v13; // [rsp+20h] [rbp-28h] BYREF
  char v14[15]; // [rsp+21h] [rbp-27h] BYREF

  if ( a2 < 0 )
    v13 = 45;
  v4 = (unsigned int)-a2;
  v5 = &v13;
  if ( a2 < 0 )
    v5 = v14;
  else
    v4 = (unsigned int)a2;
  v6 = rapidjson::internal::u32toa((rapidjson::internal *)v4, v5, v14);
  v7 = v6;
  if ( *((_QWORD *)*a1 + 260) - *((_QWORD *)*a1 + 259) < (unsigned __int64)(v6 - &v13)
    && !fc_tson::write_buffer::reserve(*a1, v6 - &v13) )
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
