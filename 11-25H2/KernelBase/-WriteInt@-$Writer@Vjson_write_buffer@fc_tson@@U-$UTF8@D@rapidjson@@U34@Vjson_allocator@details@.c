/*
 * XREFs of ?WriteInt@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NH@Z @ 0x18017C794
 * Callers:
 *     ?Int@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NH@Z @ 0x18017B428 (-Int@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 * Callees:
 *     ?u32toa@internal@rapidjson@@YAPEADIPEAD@Z @ 0x180080F70 (-u32toa@internal@rapidjson@@YAPEADIPEAD@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180126230 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?reserve@write_buffer@fc_tson@@AEAA_N_K@Z @ 0x18017F3E4 (-reserve@write_buffer@fc_tson@@AEAA_N_K@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

char __fastcall rapidjson::Writer<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::WriteInt(
        fc_tson::write_buffer **a1,
        int a2,
        char *a3)
{
  unsigned int *v5; // rdx
  unsigned __int64 v6; // rcx
  char *v7; // rax
  char *v8; // rbx
  wil::details::in1diag3 *v9; // rcx
  char *i; // r9
  fc_tson::write_buffer *v11; // r8
  char v12; // cl
  char v14; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+21h] [rbp-27h] BYREF

  if ( a2 < 0 )
    v14 = 45;
  v5 = (unsigned int *)&v14;
  if ( a2 < 0 )
    v5 = &v15;
  v6 = (unsigned int)-a2;
  if ( a2 >= 0 )
    v6 = (unsigned int)a2;
  v7 = rapidjson::internal::u32toa((rapidjson::internal *)v6, v5, a3);
  v8 = v7;
  if ( *((_QWORD *)*a1 + 260) - *((_QWORD *)*a1 + 259) < (unsigned __int64)(v7 - &v14)
    && !fc_tson::write_buffer::reserve(*a1, v7 - &v14) )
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
