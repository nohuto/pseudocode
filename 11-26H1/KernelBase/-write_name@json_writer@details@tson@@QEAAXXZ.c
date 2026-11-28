/*
 * XREFs of ?write_name@json_writer@details@tson@@QEAAXXZ @ 0x180041450
 * Callers:
 *     ??$parse_type@_N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x18003F9F8 (--$parse_type@_N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@E@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x18003FCA4 (--$parse_type@E@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@H@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x18003FD10 (--$parse_type@H@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x18004014C (--$parse_type@K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x18004023C (--$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ?start_node@json_writer@details@tson@@QEAAXXZ @ 0x1800404A0 (-start_node@json_writer@details@tson@@QEAAXXZ.c)
 *     ?parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z @ 0x180040B20 (-parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z.c)
 *     ??$parse_type@_J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180124B9C (--$parse_type@_J@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@_K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180124CDC (--$parse_type@_K@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180128E0C (--$parse_type@N@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@M@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x180128E7C (--$parse_type@M@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@D@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x18012C174 (--$parse_type@D@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ??$parse_type@F@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x18012C1E0 (--$parse_type@F@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 * Callees:
 *     ?WriteString@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NPEBDI@Z @ 0x1800419E0 (-WriteString@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details@.c)
 *     ?WriteIndent@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXXZ @ 0x180041AE0 (-WriteIndent@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 *     ??$Expand@ULevel@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@@?$Stack@Vjson_allocator@details@tson@@@internal@rapidjson@@AEAAX_K@Z @ 0x180041B64 (--$Expand@ULevel@-$Writer@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@deta.c)
 *     ?StartObject@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NXZ @ 0x180041CA0 (-StartObject@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 *     ??$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z @ 0x180042320 (--$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800C8C48 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180124E00 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

void __fastcall tson::details::json_writer::write_name(tson::details::json_writer *this)
{
  __int64 v1; // rax
  __int64 v3; // rcx
  tson::details::json_writer *v4; // r14
  int v5; // edx
  __int64 v6; // r15
  __int64 v7; // rdx
  __int64 v8; // rbx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // rbx
  char v12; // bp
  unsigned __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rax
  tson::details::json_writer *v17; // rcx
  const char *v18; // rdi
  __int64 v19; // rbx
  __int64 v20; // rbp
  __int64 v21; // rdx
  __int64 v22; // r14
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rcx
  tson::details::json_writer *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  wil::details::in1diag3 *v32; // rcx
  char v33; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 24);
  v3 = 4 * v1 - 4;
  if ( v1 )
  {
    v4 = (tson::details::json_writer *)((char *)this + v3);
  }
  else
  {
    *((_BYTE *)this + 88) = 1;
    v4 = this;
  }
  v5 = *((_DWORD *)v4 + 23);
  if ( v5 == 2 )
  {
    v6 = *((_QWORD *)this + 4);
    if ( v6 == *((_QWORD *)this + 3) )
    {
      *((_BYTE *)this + 60) = 1;
      goto LABEL_22;
    }
    v7 = *(_QWORD *)(v6 - 16);
    if ( !*(_BYTE *)(v6 - 8) )
    {
      v8 = *(_QWORD *)this;
      v9 = *(_QWORD *)(*(_QWORD *)this + 2080LL);
      v10 = *(_QWORD *)(*(_QWORD *)this + 2072LL);
      if ( v7 )
      {
        if ( (v7 & 1) != 0 )
        {
          if ( v10 < v9 || tson::write_buffer::reserve(*(tson::write_buffer **)this, 1uLL) )
            *(_BYTE *)(*(_QWORD *)(v8 + 2072))++ = 58;
          v8 = *(_QWORD *)this;
          if ( *(_QWORD *)(*(_QWORD *)this + 2072LL) >= *(_QWORD *)(*(_QWORD *)this + 2080LL)
            && !tson::write_buffer::reserve(*(tson::write_buffer **)this, 1uLL) )
          {
            goto LABEL_17;
          }
          **(_BYTE **)(v8 + 2072) = 32;
          goto LABEL_16;
        }
        if ( v10 < v9 || tson::write_buffer::reserve(*(tson::write_buffer **)this, 1uLL) )
          *(_BYTE *)(*(_QWORD *)(v8 + 2072))++ = 44;
        v8 = *(_QWORD *)this;
        if ( *(_QWORD *)(*(_QWORD *)this + 2072LL) >= *(_QWORD *)(*(_QWORD *)this + 2080LL)
          && !tson::write_buffer::reserve(*(tson::write_buffer **)this, 1uLL) )
        {
          goto LABEL_17;
        }
      }
      else if ( v10 >= v9 && !tson::write_buffer::reserve(*(tson::write_buffer **)this, 1uLL) )
      {
LABEL_17:
        if ( (*(_BYTE *)(v6 - 16) & 1) == 0 )
        {
          v11 = *(_QWORD *)this;
          v12 = *((_BYTE *)this + 64);
          v13 = *((unsigned int *)this + 17) * ((*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) >> 4);
          if ( *(_QWORD *)(*(_QWORD *)this + 2080LL) - *(_QWORD *)(*(_QWORD *)this + 2072LL) < v13
            && !tson::write_buffer::reserve(
                  *(tson::write_buffer **)this,
                  *((unsigned int *)this + 17) * ((*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) >> 4)) )
          {
            wil::details::in1diag3::_FailFastImmediate_Unexpected(v32);
          }
          for ( ; v13; --v13 )
            *(_BYTE *)(*(_QWORD *)(v11 + 2072))++ = v12;
        }
        goto LABEL_21;
      }
      **(_BYTE **)(v8 + 2072) = 10;
LABEL_16:
      ++*(_QWORD *)(v8 + 2072);
      goto LABEL_17;
    }
    if ( v7 )
    {
      v30 = *(_QWORD *)this;
      v33 = 44;
      tson::write_buffer::push_back<char>(v30, &v33);
      if ( (*((_BYTE *)this + 72) & 1) == 0 )
        goto LABEL_68;
      v31 = *(_QWORD *)this;
      v33 = 32;
      tson::write_buffer::push_back<char>(v31, &v33);
    }
    if ( (*((_BYTE *)this + 72) & 1) != 0 )
    {
LABEL_21:
      ++*(_QWORD *)(v6 - 16);
LABEL_22:
      if ( (__int64)(*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) < 16 )
        rapidjson::internal::Stack<tson::details::json_allocator>::Expand<rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::Level>((char *)this + 8);
      v14 = *((_QWORD *)this + 4);
      *((_QWORD *)this + 4) = v14 + 16;
      *(_QWORD *)v14 = 0LL;
      *(_BYTE *)(v14 + 8) = 1;
      v15 = *(_QWORD *)this;
      if ( *(_QWORD *)(*(_QWORD *)this + 2072LL) < *(_QWORD *)(*(_QWORD *)this + 2080LL)
        || tson::write_buffer::reserve(*(tson::write_buffer **)this, 1uLL) )
      {
        *(_BYTE *)(*(_QWORD *)(v15 + 2072))++ = 91;
      }
      v16 = *((_QWORD *)this + 24);
      if ( v16 )
      {
        v17 = (tson::details::json_writer *)((char *)this + 4 * v16 - 4);
      }
      else
      {
        *((_BYTE *)this + 88) = 1;
        v17 = this;
      }
      *((_DWORD *)v17 + 23) = 3;
      goto LABEL_29;
    }
LABEL_68:
    v27 = *(_QWORD *)this;
    if ( *(_QWORD *)(*(_QWORD *)this + 2072LL) < *(_QWORD *)(*(_QWORD *)this + 2080LL)
      || tson::write_buffer::reserve(*(tson::write_buffer **)this, 1uLL) )
    {
      *(_BYTE *)(*(_QWORD *)(v27 + 2072))++ = 10;
    }
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteIndent(this);
    goto LABEL_21;
  }
  if ( !v5 )
  {
    if ( v1 )
    {
      v25 = (tson::details::json_writer *)((char *)this + v3);
    }
    else
    {
      *((_BYTE *)this + 88) = 1;
      v25 = this;
    }
    *((_DWORD *)v25 + 23) = 1;
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::StartObject(this);
  }
LABEL_29:
  if ( *((_DWORD *)v4 + 23) == 3 )
    return;
  v18 = "-";
  v19 = -1LL;
  if ( *((_QWORD *)this + 10) )
    v18 = (const char *)*((_QWORD *)this + 10);
  do
    ++v19;
  while ( v18[v19] );
  v20 = *((_QWORD *)this + 4);
  if ( v20 == *((_QWORD *)this + 3) )
  {
    *((_BYTE *)this + 60) = 1;
    goto LABEL_49;
  }
  v21 = *(_QWORD *)(v20 - 16);
  if ( *(_BYTE *)(v20 - 8) )
  {
    if ( v21 )
    {
      v28 = *(_QWORD *)this;
      v33 = 44;
      tson::write_buffer::push_back<char>(v28, &v33);
      if ( (*((_BYTE *)this + 72) & 1) == 0 )
      {
LABEL_65:
        v26 = *(_QWORD *)this;
        v33 = 10;
        tson::write_buffer::push_back<char>(v26, &v33);
        goto LABEL_47;
      }
      v29 = *(_QWORD *)this;
      v33 = 32;
      tson::write_buffer::push_back<char>(v29, &v33);
    }
    if ( (*((_BYTE *)this + 72) & 1) != 0 )
      goto LABEL_48;
    goto LABEL_65;
  }
  v22 = *(_QWORD *)this;
  v23 = *(_QWORD *)(*(_QWORD *)this + 2080LL);
  v24 = *(_QWORD *)(*(_QWORD *)this + 2072LL);
  if ( !v21 )
  {
    if ( v24 >= v23 && !tson::write_buffer::reserve(*(tson::write_buffer **)this, 1uLL) )
      goto LABEL_46;
    goto LABEL_44;
  }
  if ( (v21 & 1) == 0 )
  {
    if ( v24 < v23 || tson::write_buffer::reserve(*(tson::write_buffer **)this, 1uLL) )
      *(_BYTE *)(*(_QWORD *)(v22 + 2072))++ = 44;
    v22 = *(_QWORD *)this;
    if ( *(_QWORD *)(*(_QWORD *)this + 2072LL) >= *(_QWORD *)(*(_QWORD *)this + 2080LL)
      && !tson::write_buffer::reserve(*(tson::write_buffer **)this, 1uLL) )
    {
      goto LABEL_46;
    }
LABEL_44:
    **(_BYTE **)(v22 + 2072) = 10;
    goto LABEL_45;
  }
  if ( v24 < v23 || tson::write_buffer::reserve(*(tson::write_buffer **)this, 1uLL) )
    *(_BYTE *)(*(_QWORD *)(v22 + 2072))++ = 58;
  v22 = *(_QWORD *)this;
  if ( *(_QWORD *)(*(_QWORD *)this + 2072LL) < *(_QWORD *)(*(_QWORD *)this + 2080LL)
    || tson::write_buffer::reserve(*(tson::write_buffer **)this, 1uLL) )
  {
    **(_BYTE **)(v22 + 2072) = 32;
LABEL_45:
    ++*(_QWORD *)(v22 + 2072);
  }
LABEL_46:
  if ( (*(_BYTE *)(v20 - 16) & 1) == 0 )
LABEL_47:
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteIndent(this);
LABEL_48:
  ++*(_QWORD *)(v20 - 16);
LABEL_49:
  rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteString(
    this,
    v18,
    (unsigned int)v19);
}
