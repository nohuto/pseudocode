/*
 * XREFs of ?PrettyPrefix@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXW4Type@2@@Z @ 0x180081CD0
 * Callers:
 *     ??$parse_type@K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180080680 (--$parse_type@K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ?Int@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NH@Z @ 0x180080B78 (-Int@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@.c)
 *     ?Uint@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NI@Z @ 0x180080EBC (-Uint@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2.c)
 *     ?StartObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x180081C3C (-StartObject@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 *     ??$parse_type@_N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1800BA41C (--$parse_type@_N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ?StartArray@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x1800E8890 (-StartArray@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@det.c)
 *     ??$parse_type@_J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x18017186C (--$parse_type@_J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@_K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x1801718E4 (--$parse_type@_K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ?Double@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NN@Z @ 0x18017263C (-Double@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 * Callees:
 *     ?WriteIndent@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXXZ @ 0x180081B30 (-WriteIndent@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 *     ??$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z @ 0x1800BA5B0 (--$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800BA608 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180126230 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

void __fastcall rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::PrettyPrefix(
        __int64 a1,
        int a2)
{
  __int64 v2; // rbp
  _QWORD *v3; // rdi
  _QWORD *v4; // rsi
  __int64 v6; // rax
  tson::write_buffer *v7; // rbx
  bool v8; // zf
  unsigned __int64 v9; // rax
  tson::write_buffer *v10; // rbx
  unsigned __int64 v11; // rdi
  tson::write_buffer *v12; // rbx
  char v13; // si
  unsigned __int64 v14; // rdi
  tson::write_buffer *v15; // rbx
  tson::write_buffer *v16; // rcx
  tson::write_buffer *v17; // rcx
  wil::details::in1diag3 *v18; // rcx
  int v19; // [rsp+48h] [rbp+10h] BYREF

  v19 = a2;
  v2 = *(_QWORD *)(a1 + 32);
  v3 = (_QWORD *)(a1 + 32);
  v4 = (_QWORD *)(a1 + 24);
  if ( v2 != *(_QWORD *)(a1 + 24) )
  {
    v6 = *(_QWORD *)(v2 - 16);
    if ( !*(_BYTE *)(v2 - 8) )
    {
      v7 = *(tson::write_buffer **)a1;
      if ( v6 )
      {
        v8 = (v6 & 1) == 0;
        v9 = *((_QWORD *)v7 + 260);
        if ( v8 )
        {
          if ( *((_QWORD *)v7 + 259) < v9 || tson::write_buffer::reserve(*(tson::write_buffer **)a1, 1uLL) )
            *(_BYTE *)(*((_QWORD *)v7 + 259))++ = 44;
          v10 = *(tson::write_buffer **)a1;
          if ( *(_QWORD *)(*(_QWORD *)a1 + 2072LL) >= *(_QWORD *)(*(_QWORD *)a1 + 2080LL)
            && !tson::write_buffer::reserve(*(tson::write_buffer **)a1, 1uLL) )
          {
            goto LABEL_10;
          }
          **((_BYTE **)v10 + 259) = 10;
        }
        else
        {
          if ( *((_QWORD *)v7 + 259) < v9 || tson::write_buffer::reserve(*(tson::write_buffer **)a1, 1uLL) )
            *(_BYTE *)(*((_QWORD *)v7 + 259))++ = 58;
          v10 = *(tson::write_buffer **)a1;
          if ( *(_QWORD *)(*(_QWORD *)a1 + 2072LL) >= *(_QWORD *)(*(_QWORD *)a1 + 2080LL)
            && !tson::write_buffer::reserve(*(tson::write_buffer **)a1, 1uLL) )
          {
            goto LABEL_10;
          }
          **((_BYTE **)v10 + 259) = 32;
        }
        ++*((_QWORD *)v10 + 259);
LABEL_10:
        v3 = (_QWORD *)(a1 + 32);
        v4 = (_QWORD *)(a1 + 24);
        goto LABEL_11;
      }
      if ( *((_QWORD *)v7 + 259) >= *((_QWORD *)v7 + 260) )
      {
        if ( !tson::write_buffer::reserve(*(tson::write_buffer **)a1, 1uLL) )
        {
LABEL_11:
          if ( (*(_BYTE *)(v2 - 16) & 1) == 0 )
          {
            v11 = *v3 - *v4;
            v12 = *(tson::write_buffer **)a1;
            v13 = *(_BYTE *)(a1 + 64);
            v14 = *(unsigned int *)(a1 + 68) * (v11 >> 4);
            if ( *(_QWORD *)(*(_QWORD *)a1 + 2080LL) - *(_QWORD *)(*(_QWORD *)a1 + 2072LL) < v14
              && !tson::write_buffer::reserve(*(tson::write_buffer **)a1, v14) )
            {
              wil::details::in1diag3::_FailFastImmediate_Unexpected(v18);
            }
            for ( ; v14; --v14 )
              *(_BYTE *)(*((_QWORD *)v12 + 259))++ = v13;
          }
          goto LABEL_15;
        }
        v3 = (_QWORD *)(a1 + 32);
        v4 = (_QWORD *)(a1 + 24);
      }
      *(_BYTE *)(*((_QWORD *)v7 + 259))++ = 10;
      goto LABEL_11;
    }
    if ( v6 )
    {
      v16 = *(tson::write_buffer **)a1;
      LOBYTE(v19) = 44;
      tson::write_buffer::push_back<char>(v16, &v19);
      if ( (*(_BYTE *)(a1 + 72) & 1) == 0 )
        goto LABEL_25;
      v17 = *(tson::write_buffer **)a1;
      LOBYTE(v19) = 32;
      tson::write_buffer::push_back<char>(v17, &v19);
    }
    if ( (*(_BYTE *)(a1 + 72) & 1) != 0 )
    {
LABEL_15:
      ++*(_QWORD *)(v2 - 16);
      return;
    }
LABEL_25:
    v15 = *(tson::write_buffer **)a1;
    if ( *(_QWORD *)(*(_QWORD *)a1 + 2072LL) < *(_QWORD *)(*(_QWORD *)a1 + 2080LL)
      || tson::write_buffer::reserve(*(tson::write_buffer **)a1, 1uLL) )
    {
      *(_BYTE *)(*((_QWORD *)v15 + 259))++ = 10;
    }
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteIndent((__int64 *)a1);
    goto LABEL_15;
  }
  *(_BYTE *)(a1 + 60) = 1;
}
