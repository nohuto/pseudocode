/*
 * XREFs of ?StartObject@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x18017CBE4
 * Callers:
 *     ?finish_node@json_writer@details@fc_tson@@AEAAXXZ @ 0x18017DF78 (-finish_node@json_writer@details@fc_tson@@AEAAXXZ.c)
 *     ?write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z @ 0x180180890 (-write_name@json_writer@details@fc_tson@@AEAAXPEBD@Z.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ??$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z @ 0x18017B084 (--$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z.c)
 *     ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x18017C730 (-PrettyPrefix@-$PrettyWriter@Vjson_write_buffer@fc_tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocato.c)
 *     ?Resize@?$Stack@Vjson_allocator@details@fc_tson@@@internal@rapidjson@@AEAAX_K@Z @ 0x18017CA18 (-Resize@-$Stack@Vjson_allocator@details@fc_tson@@@internal@rapidjson@@AEAAX_K@Z.c)
 */

char __fastcall rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::StartObject(
        __int64 a1,
        int a2)
{
  __int64 v3; // rdx
  __int64 v4; // rax
  void **v5; // rdi
  void *v6; // rax
  unsigned __int64 v7; // rcx
  SIZE_T v8; // rdx
  __int64 v9; // rdx
  void *v11; // [rsp+30h] [rbp+8h] BYREF

  rapidjson::PrettyWriter<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::PrettyPrefix(
    a1,
    a2);
  v3 = *(_QWORD *)(a1 + 32);
  if ( *(_QWORD *)(a1 + 40) - v3 < 16 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    v5 = (void **)(a1 + 8);
    if ( v4 )
    {
      v7 = *(_QWORD *)(a1 + 40) - v4 + ((unsigned __int64)(*(_QWORD *)(a1 + 40) - v4 + 1) >> 1);
    }
    else
    {
      if ( *v5 )
      {
        v4 = 0LL;
      }
      else
      {
        v11 = *(void **)(a1 + 24);
        Common::GlobalHeap::Alloc(1uLL, &v11);
        v6 = v11;
        *v5 = v11;
        *(_QWORD *)(a1 + 16) = v6;
        v4 = *(_QWORD *)(a1 + 24);
      }
      v7 = *(_QWORD *)(a1 + 48);
      v3 = *(_QWORD *)(a1 + 32);
    }
    v8 = v3 - v4 + 16;
    if ( v7 >= v8 )
      v8 = v7;
    rapidjson::internal::Stack<fc_tson::details::json_allocator>::Resize((_QWORD *)(a1 + 8), v8);
  }
  v9 = *(_QWORD *)(a1 + 32);
  LOBYTE(v11) = 123;
  *(_QWORD *)(a1 + 32) = v9 + 16;
  *(_QWORD *)v9 = 0LL;
  *(_BYTE *)(v9 + 8) = 0;
  fc_tson::write_buffer::push_back<char>(*(fc_tson::write_buffer **)a1, &v11);
  return 1;
}
