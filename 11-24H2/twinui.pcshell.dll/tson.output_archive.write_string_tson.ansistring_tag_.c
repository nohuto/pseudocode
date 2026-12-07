/*
 * XREFs of ??$write_string@Uansistring_tag@tson@@@output_archive@tson@@AEAAXW4archive_marker@details@1@Uansistring_tag@1@@Z
 * Callers:
 *     ??$?RV?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z
 *     ??$process@V?$nvp@AEAUansistring_tag@tson@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAUansistring_tag@tson@@@1@@Z
 *     ??$process@V?$nvp@Uansistring_tag@tson@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@Uansistring_tag@tson@@@1@@Z
 *     ??$save_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@YAXAEAVoutput_archive@0@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@Z
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

void __fastcall tson::output_archive::write_string<tson::ansistring_tag>(__int64 a1, char a2, __int64 a3)
{
  size_t v5; // rbx
  const void *v6; // rbp
  unsigned __int64 v7; // rcx
  __int64 v8; // rsi
  char v9; // r14
  tson::write_buffer *v10; // rdi
  void *v11; // rcx
  size_t v12; // rsi
  char v13; // ah
  __int64 v14; // rcx
  char v15; // [rsp+48h] [rbp+10h] BYREF
  char v16; // [rsp+50h] [rbp+18h] BYREF

  v15 = a2;
  if ( tson::output_archive::write_type(a1, *(_QWORD *)a3 == 0LL, 23) )
  {
    v5 = *(_QWORD *)(a3 + 8);
    v6 = *(const void **)a3;
    v7 = v5 + 1;
    if ( v5 + 1 > 0x7F )
    {
      if ( v7 > 0x7FFF && *(int *)(a1 + 136) >= 0 )
      {
        *(_DWORD *)(a1 + 136) = -2147483637;
      }
      v13 = BYTE1(v7) | 0x80;
      v16 = v5 + 1;
      v14 = *(_QWORD *)(a1 + 144);
      v15 = v13;
      tson::write_buffer::push_back<unsigned char>(v14, &v15);
      tson::write_buffer::push_back<unsigned char>(*(_QWORD *)(a1 + 144), &v16);
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 144);
      v9 = v6 != 0LL ? v7 : 0;
      if ( *(_QWORD *)(v8 + 2072) < *(_QWORD *)(v8 + 2080)
        || tson::write_buffer::reserve(*(tson::write_buffer **)(a1 + 144), 1uLL) )
      {
        *(_BYTE *)(*(_QWORD *)(v8 + 2072))++ = v9;
      }
    }
    v10 = *(tson::write_buffer **)(a1 + 144);
    if ( *((_QWORD *)v10 + 260) - *((_QWORD *)v10 + 259) >= v5 || tson::write_buffer::reserve(v10, v5) )
    {
      v11 = (void *)*((_QWORD *)v10 + 259);
      v12 = *((_QWORD *)v10 + 260) - (_QWORD)v11;
      if ( v5 )
      {
        if ( !v11 )
        {
          goto LABEL_18;
        }
        if ( v6 && v12 >= v5 )
        {
          memcpy_0(v11, v6, v5);
          goto LABEL_23;
        }
        memset_0(v11, 0, *((_QWORD *)v10 + 260) - (_QWORD)v11);
        if ( v6 )
        {
          if ( v12 >= v5 )
          {
            goto LABEL_23;
          }
          *(_DWORD *)_o__errno() = 34;
        }
        else
        {
LABEL_18:
          *(_DWORD *)_o__errno() = 22;
        }
        invalid_parameter_noinfo();
      }
LABEL_23:
      *((_QWORD *)v10 + 259) += v5;
    }
  }
}
