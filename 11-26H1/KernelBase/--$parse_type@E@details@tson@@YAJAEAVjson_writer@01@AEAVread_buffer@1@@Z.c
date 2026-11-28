/*
 * XREFs of ??$parse_type@E@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x18003FCA4
 * Callers:
 *     ?parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z @ 0x180040B20 (-parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z.c)
 * Callees:
 *     ?write_name@json_writer@details@tson@@QEAAXXZ @ 0x180041450 (-write_name@json_writer@details@tson@@QEAAXXZ.c)
 *     ?Int@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NH@Z @ 0x180042248 (-Int@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall tson::details::parse_type<unsigned char>(tson::details::json_writer *a1, __int64 a2)
{
  unsigned __int8 *v2; // rbx
  unsigned __int8 *v4; // rax
  unsigned int v6; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(unsigned __int8 **)(a2 + 8);
  v4 = v2 + 1;
  if ( (unsigned __int64)(v2 + 1) <= *(_QWORD *)(a2 + 16) )
  {
    v6 = *v2;
    *(_QWORD *)(a2 + 8) = v4;
    tson::details::json_writer::write_name(a1);
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::Int(
      a1,
      v6);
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
      v7);
    return 2147483659LL;
  }
}
