/*
 * XREFs of ?write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z @ 0x180180880
 * Callers:
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0@Z @ 0x18017F760 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDI0@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI0_K@Z @ 0x18017F7C0 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDI0_K@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDID@Z @ 0x18017F820 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDID@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIE@Z @ 0x18017F870 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDIE@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIF@Z @ 0x18017F8C0 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDIF@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIG@Z @ 0x18017F910 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDIG@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIH@Z @ 0x18017F960 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDIH@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDII@Z @ 0x18017F9B0 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDII@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIM@Z @ 0x18017FA00 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDIM@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDIN@Z @ 0x18017FA60 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDIN@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_J@Z @ 0x18017FAB0 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDI_J@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z @ 0x18017FB10 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDI_K@Z.c)
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_N@Z @ 0x18017FB70 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDI_N@Z.c)
 *     ?start_node@json_writer@details@fc_tson@@AEAAXXZ @ 0x18017FD84 (-start_node@json_writer@details@fc_tson@@AEAAXXZ.c)
 * Callees:
 *     ?top@?$stack@W4node_type@json_writer@details@fc_tson@@@details@fc_tson@@QEAAAEAW4node_type@json_writer@23@XZ @ 0x1800836DC (-top@-$stack@W4node_type@json_writer@details@fc_tson@@@details@fc_tson@@QEAAAEAW4node_type@json_.c)
 *     ?StartArray@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x18017BD5C (-StartArray@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@.c)
 *     ?StartObject@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x18017BDC0 (-StartObject@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator.c)
 *     ?String@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NPEBDI_N@Z @ 0x18017C33C (-String@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@deta.c)
 */

void __fastcall fc_tson::details::json_writer::write_name(fc_tson::details::json_writer *this, const char *a2)
{
  char *v2; // rsi
  _DWORD *v5; // rax
  int v6; // edx
  __int64 v7; // rcx
  _DWORD *v8; // rbp
  int v9; // edx
  __int64 v10; // r8

  v2 = (char *)this + 96;
  v5 = (_DWORD *)fc_tson::details::stack<enum fc_tson::details::json_writer::node_type>::top((__int64)this + 96);
  v8 = v5;
  if ( *v5 == 2 )
  {
    rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::StartArray(
      (__int64)this + 8,
      v6);
    *(_DWORD *)fc_tson::details::stack<enum fc_tson::details::json_writer::node_type>::top((__int64)v2) = 3;
  }
  else if ( !*v5 )
  {
    *(_DWORD *)fc_tson::details::stack<enum fc_tson::details::json_writer::node_type>::top(v7) = 1;
    rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::StartObject(
      (__int64)this + 8,
      v9);
  }
  if ( *v8 != 3 )
  {
    if ( !a2 )
    {
      a2 = "-";
      if ( *((_QWORD *)this + 11) )
        a2 = (const char *)*((_QWORD *)this + 11);
    }
    v10 = -1LL;
    do
      ++v10;
    while ( a2[v10] );
    rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::String(
      (__int64)this + 8,
      (__int64)a2,
      v10);
  }
}
