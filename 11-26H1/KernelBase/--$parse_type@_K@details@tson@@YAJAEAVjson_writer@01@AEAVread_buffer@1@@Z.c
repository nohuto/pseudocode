/*
 * XREFs of ??$parse_type@_K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180124CDC
 * Callers:
 *     ?parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z @ 0x180040B20 (-parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z.c)
 * Callees:
 *     ?write_name@json_writer@details@tson@@QEAAXXZ @ 0x180041450 (-write_name@json_writer@details@tson@@QEAAXXZ.c)
 *     ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x180041DB0 (-PrettyPrefix@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@d.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WriteUint64@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_K@Z @ 0x180124D50 (-WriteUint64@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@.c)
 */

__int64 __fastcall tson::details::parse_type<unsigned __int64>(tson::details::json_writer *a1, __int64 a2)
{
  __int64 *v2; // rbx
  _QWORD *v4; // rax
  __int64 v5; // rbx
  int v6; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(__int64 **)(a2 + 8);
  v4 = v2 + 1;
  if ( (unsigned __int64)(v2 + 1) > *(_QWORD *)(a2 + 16) )
  {
    *(_BYTE *)(a2 + 24) = 1;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCD,
      (int)"mincore\\published\\inc\\tip\\tson_to_json.h",
      (const char *)0x8000000BLL);
    return 2147483659LL;
  }
  else
  {
    v5 = *v2;
    *(_QWORD *)(a2 + 8) = v4;
    tson::details::json_writer::write_name(a1);
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::PrettyPrefix(
      (tson::write_buffer **)a1,
      v6);
    rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteUint64(
      a1,
      v5);
    return 0LL;
  }
}
