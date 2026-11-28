/*
 * XREFs of ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800BA608
 * Callers:
 *     ??$parse_type@K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180080680 (--$parse_type@K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ?Int@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NH@Z @ 0x180080B78 (-Int@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@.c)
 *     ?Uint@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x180080EBC (-Uint@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2.c)
 *     ?EndObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x1800811DC (-EndObject@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@deta.c)
 *     ?String@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NPEBDI_N@Z @ 0x180081284 (-String@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 *     ?write_name@json_writer@details@tson@@QEAAXXZ @ 0x180081450 (-write_name@json_writer@details@tson@@QEAAXXZ.c)
 *     ?WriteString@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NPEBDI@Z @ 0x180081A30 (-WriteString@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@.c)
 *     ?WriteIndent@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXXZ @ 0x180081B30 (-WriteIndent@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 *     ?StartObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x180081C3C (-StartObject@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 *     ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x180081CD0 (-PrettyPrefix@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@d.c)
 *     ?finish@json_write_buffer@tson@@QEAAJXZ @ 0x180082D34 (-finish@json_write_buffer@tson@@QEAAJXZ.c)
 *     ?WriteDouble@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NN@Z @ 0x1800BA34C (-WriteDouble@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@.c)
 *     ?WriteBool@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_N@Z @ 0x1800BA490 (-WriteBool@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@.c)
 *     ??$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z @ 0x1800BA5B0 (--$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z.c)
 *     ?EndArray@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x1800E87E4 (-EndArray@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@detai.c)
 *     ?StartArray@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x1800E8890 (-StartArray@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@det.c)
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x180145038 (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ??$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z @ 0x180146814 (--$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x18014AF2C (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     ?WriteInt64@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_J@Z @ 0x1801764BC (-WriteInt64@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2.c)
 *     ?WriteUint64@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_K@Z @ 0x18017658C (-WriteUint64@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800F5388 (--1last_error_context@wil@@QEAA@XZ.c)
 *     CoTaskMemAlloc @ 0x180102704 (CoTaskMemAlloc.c)
 *     CoTaskMemFree @ 0x1801073C0 (CoTaskMemFree.c)
 */

bool __fastcall tson::write_buffer::reserve(tson::write_buffer *this, unsigned __int64 a2)
{
  rsize_t v3; // rbp
  char *v4; // rax
  char *v5; // rdi
  const void *v6; // r8
  rsize_t v7; // rsi
  void *v8; // rcx
  bool result; // al
  char v10; // [rsp+30h] [rbp+8h] BYREF
  ULONG LastErrorValue; // [rsp+34h] [rbp+Ch]

  if ( *((_QWORD *)this + 260) - *((_QWORD *)this + 258) > a2 )
    a2 = *((_QWORD *)this + 260) - *((_QWORD *)this + 258);
  v3 = 2 * a2;
  v4 = (char *)CoTaskMemAlloc(2 * a2);
  v5 = v4;
  if ( v4 )
  {
    v6 = (const void *)*((_QWORD *)this + 258);
    v7 = *((_QWORD *)this + 259) - (_QWORD)v6;
    memcpy_s(v4, v3, v6, v7);
    v8 = *(void **)this;
    if ( *(_QWORD *)this )
    {
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      v10 = 0;
      CoTaskMemFree(v8);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v10);
    }
    *(_QWORD *)this = v5;
    *((_QWORD *)this + 259) = &v5[v7];
    *((_QWORD *)this + 260) = &v5[v3];
    result = 1;
    *((_QWORD *)this + 258) = v5;
  }
  else
  {
    *((_BYTE *)this + 8) = 1;
    return 0;
  }
  return result;
}
