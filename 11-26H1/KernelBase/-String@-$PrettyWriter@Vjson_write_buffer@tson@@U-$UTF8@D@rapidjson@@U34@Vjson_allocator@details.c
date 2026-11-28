/*
 * XREFs of ?String@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NPEBDI_N@Z @ 0x180040944
 * Callers:
 *     ??$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x18004023C (--$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z.c)
 *     ?parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z @ 0x180040B20 (-parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z.c)
 * Callees:
 *     ?WriteIndent@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAAXXZ @ 0x180041AE0 (-WriteIndent@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@de.c)
 *     ??$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z @ 0x180042320 (--$push_back@D@write_buffer@tson@@QEAA_NAEBD@Z.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800C8C48 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 */

__int64 __fastcall rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::String(
        tson::write_buffer **a1,
        __int64 a2,
        unsigned int a3,
        char a4)
{
  tson::write_buffer *v4; // rbp
  __int64 v8; // rax
  tson::write_buffer *v9; // rsi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  bool v12; // cf
  tson::write_buffer *v14; // rcx
  tson::write_buffer *v15; // rcx
  tson::write_buffer *v16; // rcx
  char v17; // [rsp+58h] [rbp+20h] BYREF

  v17 = a4;
  v4 = a1[4];
  if ( v4 == a1[3] )
  {
    *((_BYTE *)a1 + 60) = 1;
    return rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteString(
             a1,
             a2,
             a3);
  }
  v8 = *((_QWORD *)v4 - 2);
  if ( *((_BYTE *)v4 - 8) )
  {
    if ( v8 )
    {
      v15 = *a1;
      v17 = 44;
      tson::write_buffer::push_back<char>(v15, &v17);
      if ( ((_BYTE)a1[9] & 1) == 0 )
      {
LABEL_23:
        v14 = *a1;
        v17 = 10;
        tson::write_buffer::push_back<char>(v14, &v17);
        goto LABEL_16;
      }
      v16 = *a1;
      v17 = 32;
      tson::write_buffer::push_back<char>(v16, &v17);
    }
    if ( ((_BYTE)a1[9] & 1) != 0 )
      goto LABEL_17;
    goto LABEL_23;
  }
  v9 = *a1;
  v10 = *((_QWORD *)*a1 + 259);
  v11 = *((_QWORD *)v9 + 260);
  if ( v8 )
  {
    if ( (v8 & 1) != 0 )
    {
      if ( v10 < v11 || tson::write_buffer::reserve(v9, 1uLL) )
        *(_BYTE *)(*((_QWORD *)v9 + 259))++ = 58;
      v9 = *a1;
      if ( *((_QWORD *)*a1 + 259) < *((_QWORD *)*a1 + 260) || tson::write_buffer::reserve(*a1, 1uLL) )
      {
        **((_BYTE **)v9 + 259) = 32;
LABEL_14:
        ++*((_QWORD *)v9 + 259);
        goto LABEL_15;
      }
      goto LABEL_15;
    }
    if ( v10 < v11 || tson::write_buffer::reserve(v9, 1uLL) )
      *(_BYTE *)(*((_QWORD *)v9 + 259))++ = 44;
    v9 = *a1;
    v12 = *((_QWORD *)*a1 + 259) < *((_QWORD *)*a1 + 260);
  }
  else
  {
    v12 = v10 < v11;
  }
  if ( v12 || tson::write_buffer::reserve(v9, 1uLL) )
  {
    **((_BYTE **)v9 + 259) = 10;
    goto LABEL_14;
  }
LABEL_15:
  if ( (*((_BYTE *)v4 - 16) & 1) == 0 )
LABEL_16:
    rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteIndent(a1);
LABEL_17:
  ++*((_QWORD *)v4 - 2);
  return rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteString(
           a1,
           a2,
           a3);
}
