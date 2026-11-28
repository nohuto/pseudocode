/*
 * XREFs of ?WriteString@?$Writer@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_NPEBDI@Z @ 0x180081A30
 * Callers:
 *     ?String@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NPEBDI_N@Z @ 0x180081284 (-String@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 *     ?write_name@json_writer@details@tson@@QEAAXXZ @ 0x180081450 (-write_name@json_writer@details@tson@@QEAAXXZ.c)
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800BA608 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180126230 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

char __fastcall rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteString(
        tson::write_buffer **a1,
        unsigned __int8 *a2,
        unsigned int a3)
{
  unsigned __int64 v3; // rsi
  tson::write_buffer *v5; // rcx
  unsigned __int64 v7; // rdx
  tson::write_buffer *v8; // rcx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r9
  tson::write_buffer *v11; // rax
  char v12; // dl
  _BYTE *v13; // rcx
  tson::write_buffer *v14; // rcx
  char result; // al
  tson::write_buffer *v16; // rcx
  wil::details::in1diag3 *v17; // rcx
  tson::write_buffer *v18; // rcx
  tson::write_buffer *v19; // rcx
  tson::write_buffer *v20; // rdx
  tson::write_buffer *v21; // rdx

  v3 = a3;
  v5 = *a1;
  v7 = 6 * a3 + 2;
  if ( *((_QWORD *)v5 + 260) - *((_QWORD *)v5 + 259) < v7 && !tson::write_buffer::reserve(v5, v7) )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v17);
  v8 = *a1;
  **((_BYTE **)*a1 + 259) = 34;
  ++*((_QWORD *)v8 + 259);
  v9 = 0LL;
  while ( v9 < v3 )
  {
    v10 = *a2++;
    v11 = *a1;
    ++v9;
    v12 = `rapidjson::Writer<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::WriteString'::`2'::escape[v10];
    v13 = (_BYTE *)*((_QWORD *)*a1 + 259);
    if ( v12 )
    {
      *v13 = 92;
      ++*((_QWORD *)v11 + 259);
      v16 = *a1;
      **((_BYTE **)*a1 + 259) = v12;
      ++*((_QWORD *)v16 + 259);
      if ( v12 == 117 )
      {
        v18 = *a1;
        **((_BYTE **)*a1 + 259) = 48;
        ++*((_QWORD *)v18 + 259);
        v19 = *a1;
        **((_BYTE **)*a1 + 259) = 48;
        ++*((_QWORD *)v19 + 259);
        v20 = *a1;
        **((_BYTE **)*a1 + 259) = `rapidjson::Writer<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::WriteString'::`2'::hexDigits[v10 >> 4];
        ++*((_QWORD *)v20 + 259);
        v21 = *a1;
        **((_BYTE **)*a1 + 259) = `rapidjson::Writer<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::WriteString'::`2'::hexDigits[v10 & 0xF];
        ++*((_QWORD *)v21 + 259);
      }
    }
    else
    {
      *v13 = v10;
      ++*((_QWORD *)v11 + 259);
    }
  }
  v14 = *a1;
  **((_BYTE **)*a1 + 259) = 34;
  result = 1;
  ++*((_QWORD *)v14 + 259);
  return result;
}
