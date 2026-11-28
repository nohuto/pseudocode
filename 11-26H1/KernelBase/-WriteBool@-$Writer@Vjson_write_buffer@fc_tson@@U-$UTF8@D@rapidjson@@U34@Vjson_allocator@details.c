/*
 * XREFs of ?WriteBool@?$Writer@Vjson_write_buffer@fc_tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@IEAA_N_N@Z @ 0x18017D23C
 * Callers:
 *     ?save_value@json_writer@details@fc_tson@@UEAAJPEBDI_N@Z @ 0x18017FFA0 (-save_value@json_writer@details@fc_tson@@UEAAJPEBDI_N@Z.c)
 * Callees:
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180124E00 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?reserve@write_buffer@fc_tson@@AEAA_N_K@Z @ 0x18017F810 (-reserve@write_buffer@fc_tson@@AEAA_N_K@Z.c)
 */

char __fastcall rapidjson::Writer<fc_tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,fc_tson::details::json_allocator,0>::WriteBool(
        fc_tson::write_buffer **a1,
        char a2)
{
  fc_tson::write_buffer *v3; // rcx
  unsigned __int64 v4; // rax
  wil::details::in1diag3 *v5; // rcx
  fc_tson::write_buffer *v6; // rcx
  fc_tson::write_buffer *v7; // rcx
  fc_tson::write_buffer *v8; // rcx
  fc_tson::write_buffer *v9; // rcx
  fc_tson::write_buffer *v10; // rcx
  fc_tson::write_buffer *v11; // rcx
  fc_tson::write_buffer *v12; // rcx
  fc_tson::write_buffer *v13; // rdx
  fc_tson::write_buffer *v14; // rdx

  v3 = *a1;
  v4 = *((_QWORD *)v3 + 260) - *((_QWORD *)v3 + 259);
  if ( !a2 )
  {
    if ( v4 >= 5 || fc_tson::write_buffer::reserve(v3, 5uLL) )
    {
      v10 = *a1;
      **((_BYTE **)*a1 + 259) = 102;
      ++*((_QWORD *)v10 + 259);
      v11 = *a1;
      **((_BYTE **)*a1 + 259) = 97;
      ++*((_QWORD *)v11 + 259);
      v12 = *a1;
      **((_BYTE **)*a1 + 259) = 108;
      ++*((_QWORD *)v12 + 259);
      v13 = *a1;
      **((_BYTE **)*a1 + 259) = 115;
      ++*((_QWORD *)v13 + 259);
      v14 = *a1;
      **((_BYTE **)*a1 + 259) = 101;
      ++*((_QWORD *)v14 + 259);
      return 1;
    }
LABEL_7:
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v5);
  }
  if ( v4 < 4 && !fc_tson::write_buffer::reserve(v3, 4uLL) )
    goto LABEL_7;
  v6 = *a1;
  **((_BYTE **)*a1 + 259) = 116;
  ++*((_QWORD *)v6 + 259);
  v7 = *a1;
  **((_BYTE **)*a1 + 259) = 114;
  ++*((_QWORD *)v7 + 259);
  v8 = *a1;
  **((_BYTE **)*a1 + 259) = 117;
  ++*((_QWORD *)v8 + 259);
  v9 = *a1;
  **((_BYTE **)*a1 + 259) = 101;
  ++*((_QWORD *)v9 + 259);
  return 1;
}
