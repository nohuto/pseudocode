/*
 * XREFs of ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x180041DB0
 * Callers:
 *     ??$parse_type@_N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x18003F9F8 (--$parse_type@_N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x18004014C (--$parse_type@K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ?Uint@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x1800404E0 (-Uint@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2.c)
 *     ?StartObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x180041CA0 (-StartObject@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 *     ?Int@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NH@Z @ 0x180042248 (-Int@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@.c)
 *     ?StartArray@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x1800426C4 (-StartArray@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@det.c)
 *     ??$parse_type@_J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180124B9C (--$parse_type@_J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@_K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180124CDC (--$parse_type@_K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ?Double@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NN@Z @ 0x180128EEC (-Double@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 * Callees:
 *     ?WriteIndent@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXXZ @ 0x180041AE0 (-WriteIndent@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 *     ??$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z @ 0x180042320 (--$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800C8C48 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180124E00 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

void __fastcall rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::PrettyPrefix(
        tson::write_buffer **a1,
        int a2)
{
  tson::write_buffer *v2; // rbp
  __int64 v4; // rax
  tson::write_buffer *v5; // rbx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  tson::write_buffer *v8; // rbx
  char v9; // si
  unsigned __int64 v10; // rdi
  tson::write_buffer *v11; // rbx
  tson::write_buffer *v12; // rcx
  tson::write_buffer *v13; // rcx
  wil::details::in1diag3 *v14; // rcx
  int v15; // [rsp+48h] [rbp+10h] BYREF

  v15 = a2;
  v2 = a1[4];
  if ( v2 != a1[3] )
  {
    v4 = *((_QWORD *)v2 - 2);
    if ( !*((_BYTE *)v2 - 8) )
    {
      v5 = *a1;
      v6 = *((_QWORD *)*a1 + 260);
      v7 = *((_QWORD *)v5 + 259);
      if ( v4 )
      {
        if ( (v4 & 1) != 0 )
        {
          if ( v7 < v6 || tson::write_buffer::reserve(v5, 1uLL) )
            *(_BYTE *)(*((_QWORD *)v5 + 259))++ = 58;
          v5 = *a1;
          if ( *((_QWORD *)*a1 + 259) >= *((_QWORD *)*a1 + 260) && !tson::write_buffer::reserve(*a1, 1uLL) )
            goto LABEL_14;
          **((_BYTE **)v5 + 259) = 32;
          goto LABEL_13;
        }
        if ( v7 < v6 || tson::write_buffer::reserve(v5, 1uLL) )
          *(_BYTE *)(*((_QWORD *)v5 + 259))++ = 44;
        v5 = *a1;
        if ( *((_QWORD *)*a1 + 259) >= *((_QWORD *)*a1 + 260) && !tson::write_buffer::reserve(*a1, 1uLL) )
          goto LABEL_14;
      }
      else if ( v7 >= v6 && !tson::write_buffer::reserve(v5, 1uLL) )
      {
LABEL_14:
        if ( (*((_BYTE *)v2 - 16) & 1) == 0 )
        {
          v8 = *a1;
          v9 = *((_BYTE *)a1 + 64);
          v10 = *((unsigned int *)a1 + 17) * ((unsigned __int64)(a1[4] - a1[3]) >> 4);
          if ( *((_QWORD *)*a1 + 260) - *((_QWORD *)*a1 + 259) < v10
            && !tson::write_buffer::reserve(*a1, *((unsigned int *)a1 + 17) * ((unsigned __int64)(a1[4] - a1[3]) >> 4)) )
          {
            wil::details::in1diag3::_FailFastImmediate_Unexpected(v14);
          }
          for ( ; v10; --v10 )
            *(_BYTE *)(*((_QWORD *)v8 + 259))++ = v9;
        }
        goto LABEL_18;
      }
      **((_BYTE **)v5 + 259) = 10;
LABEL_13:
      ++*((_QWORD *)v5 + 259);
      goto LABEL_14;
    }
    if ( v4 )
    {
      v12 = *a1;
      LOBYTE(v15) = 44;
      tson::write_buffer::push_back<char>(v12, &v15);
      if ( ((_BYTE)a1[9] & 1) == 0 )
        goto LABEL_25;
      v13 = *a1;
      LOBYTE(v15) = 32;
      tson::write_buffer::push_back<char>(v13, &v15);
    }
    if ( ((_BYTE)a1[9] & 1) != 0 )
    {
LABEL_18:
      ++*((_QWORD *)v2 - 2);
      return;
    }
LABEL_25:
    v11 = *a1;
    if ( *((_QWORD *)*a1 + 259) < *((_QWORD *)*a1 + 260) || tson::write_buffer::reserve(*a1, 1uLL) )
      *(_BYTE *)(*((_QWORD *)v11 + 259))++ = 10;
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteIndent((__int64 *)a1);
    goto LABEL_18;
  }
  *((_BYTE *)a1 + 60) = 1;
}
