/*
 * XREFs of ??$parse_type@K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x18004014C
 * Callers:
 *     ?parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z @ 0x180040B20 (-parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z.c)
 * Callees:
 *     ?u32toa@internal@rapidjson@@YAPEADIPEAD@Z @ 0x180040590 (-u32toa@internal@rapidjson@@YAPEADIPEAD@Z.c)
 *     ?write_name@json_writer@details@tson@@QEAAXXZ @ 0x180041450 (-write_name@json_writer@details@tson@@QEAAXXZ.c)
 *     ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x180041DB0 (-PrettyPrefix@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@d.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800C8C48 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180124E00 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall tson::details::parse_type<unsigned long>(tson::details::json_writer *a1, __int64 a2)
{
  unsigned int *v2; // rbx
  _DWORD *v4; // rax
  unsigned int v6; // ebx
  char *v7; // r8
  char *v8; // rax
  unsigned int *v9; // rbx
  unsigned int *i; // r8
  tson::write_buffer *v11; // rdx
  char v12; // al
  wil::details::in1diag3 *v13; // rcx
  unsigned int v14[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *(unsigned int **)(a2 + 8);
  v4 = v2 + 1;
  if ( (unsigned __int64)(v2 + 1) <= *(_QWORD *)(a2 + 16) )
  {
    v6 = *v2;
    *(_QWORD *)(a2 + 8) = v4;
    tson::details::json_writer::write_name(a1);
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::PrettyPrefix(a1);
    v8 = rapidjson::internal::u32toa((rapidjson::internal *)v6, (unsigned int)v14, v7);
    v9 = (unsigned int *)v8;
    if ( *(_QWORD *)(*(_QWORD *)a1 + 2080LL) - *(_QWORD *)(*(_QWORD *)a1 + 2072LL) < (unsigned __int64)(v8 - (char *)v14)
      && !tson::write_buffer::reserve(*(tson::write_buffer **)a1, v8 - (char *)v14) )
    {
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v13);
    }
    for ( i = v14; i != v9; ++*((_QWORD *)v11 + 259) )
    {
      v11 = *(tson::write_buffer **)a1;
      v12 = *(_BYTE *)i;
      i = (unsigned int *)((char *)i + 1);
      **(_BYTE **)(*(_QWORD *)a1 + 2072LL) = v12;
    }
    return 0LL;
  }
  else
  {
    *(_BYTE *)(a2 + 24) = 1;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCD,
      (unsigned int)"mincore\\published\\inc\\tip\\tson_to_json.h",
      (const char *)0x8000000BLL,
      v14[0]);
    return 2147483659LL;
  }
}
