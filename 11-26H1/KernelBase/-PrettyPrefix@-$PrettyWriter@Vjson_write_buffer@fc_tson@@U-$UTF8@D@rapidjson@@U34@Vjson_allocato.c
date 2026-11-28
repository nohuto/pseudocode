/*
 * XREFs of ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x18017C730
 * Callers:
 *     ?Double@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NN@Z @ 0x18017BE50 (-Double@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@deta.c)
 *     ?Int@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NH@Z @ 0x18017C378 (-Int@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 *     ?StartArray@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x18017CB1C (-StartArray@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@.c)
 *     ?StartObject@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x18017CBE4 (-StartObject@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator.c)
 *     ?String@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NPEBDI_N@Z @ 0x18017D1CC (-String@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@deta.c)
 *     ?Uint@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x18017D20C (-Uint@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@detail.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_J@Z @ 0x18017FEE0 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDI_J@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z @ 0x18017FF40 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_N@Z @ 0x18017FFA0 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDI_N@Z.c)
 * Callees:
 *     ??$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z @ 0x18017B084 (--$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z.c)
 *     ?WriteIndent@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXXZ @ 0x18017D41C (-WriteIndent@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator.c)
 */

void __fastcall rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::PrettyPrefix(
        __int64 a1,
        int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rax
  fc_tson::write_buffer *v5; // rcx
  fc_tson::write_buffer *v6; // rcx
  fc_tson::write_buffer *v7; // rcx
  fc_tson::write_buffer *v8; // rcx
  int v9; // [rsp+38h] [rbp+18h] BYREF

  v9 = a2;
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != *(_QWORD *)(a1 + 24) )
  {
    v4 = *(_QWORD *)(v2 - 16);
    if ( *(_BYTE *)(v2 - 8) )
    {
      if ( v4 )
      {
        v5 = *(fc_tson::write_buffer **)a1;
        LOBYTE(v9) = 44;
        fc_tson::write_buffer::push_back<char>(v5, &v9);
        if ( (*(_BYTE *)(a1 + 72) & 1) == 0 )
        {
LABEL_7:
          v7 = *(fc_tson::write_buffer **)a1;
          LOBYTE(v9) = 10;
          fc_tson::write_buffer::push_back<char>(v7, &v9);
LABEL_13:
          rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::WriteIndent(a1);
          goto LABEL_14;
        }
        v6 = *(fc_tson::write_buffer **)a1;
        LOBYTE(v9) = 32;
        fc_tson::write_buffer::push_back<char>(v6, &v9);
      }
      if ( (*(_BYTE *)(a1 + 72) & 1) == 0 )
        goto LABEL_7;
LABEL_14:
      ++*(_QWORD *)(v2 - 16);
      return;
    }
    v8 = *(fc_tson::write_buffer **)a1;
    if ( v4 )
    {
      if ( (v4 & 1) != 0 )
      {
        LOBYTE(v9) = 58;
        fc_tson::write_buffer::push_back<char>(v8, &v9);
        v8 = *(fc_tson::write_buffer **)a1;
        LOBYTE(v9) = 32;
LABEL_12:
        fc_tson::write_buffer::push_back<char>(v8, &v9);
        if ( (*(_BYTE *)(v2 - 16) & 1) == 0 )
          goto LABEL_13;
        goto LABEL_14;
      }
      LOBYTE(v9) = 44;
      fc_tson::write_buffer::push_back<char>(v8, &v9);
      v8 = *(fc_tson::write_buffer **)a1;
    }
    LOBYTE(v9) = 10;
    goto LABEL_12;
  }
  *(_BYTE *)(a1 + 60) = 1;
}
