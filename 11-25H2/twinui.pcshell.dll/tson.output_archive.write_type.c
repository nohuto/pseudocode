/*
 * XREFs of ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 * Callers:
 *     ??$?RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z
 *     ??$?RV?$nvp@AEAD@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAD@1@@Z
 *     ??$?RV?$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAE@1@@Z
 *     ??$?RV?$nvp@AEAN@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAN@1@@Z
 *     ??$process@V?$nvp@AEA_J@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_J@1@@Z
 *     ??$process@V?$nvp@AEA_K@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z
 *     ??$process@V?$nvp@AEAM@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAM@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ??$process@V?$nvp@AEAW4FullActivationTestSource@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4FullActivationTestSource@@@1@@Z
 *     ??$write_string@Uansistring_tag@tson@@@output_archive@tson@@AEAAXW4archive_marker@details@1@Uansistring_tag@1@@Z
 *     ??$write_value@G@output_archive@tson@@AEAAX_NW4archive_marker@details@1@G@Z
 *     ??$write_value@H@output_archive@tson@@AEAAX_NW4archive_marker@details@1@H@Z
 *     ??$write_value@I@output_archive@tson@@AEAAX_NW4archive_marker@details@1@I@Z
 *     ??$write_value@J@output_archive@tson@@AEAAX_NW4archive_marker@details@1@J@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 *     ?saveValue@output_archive@tson@@QEAAXE@Z
 *     ?saveValue@output_archive@tson@@QEAAXI@Z
 *     ?saveValue@output_archive@tson@@QEAAXJ@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 * Callees:
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memcpy_s_8
 *     memset_0
 */

char __fastcall tson::output_archive::write_type(__int64 a1, char a2, char a3)
{
  __int64 v3; // rax
  _DWORD *v7; // rsi
  __int64 v8; // rbx
  tson::write_buffer *v9; // rbx
  __int64 v11; // rbx
  tson::write_buffer *v12; // rbx
  __int64 v13; // rsi
  char *v14; // rcx
  unsigned __int64 v15; // rdx
  __int64 v16; // rsi
  size_t v17; // rbx
  const void *v18; // r14
  void *v19; // rcx
  size_t v20; // rbp
  unsigned __int64 v21; // rdx
  __int64 v22; // rax
  rsize_t v23; // rbp
  char *v24; // rax
  char *v25; // r14
  __int64 v26; // rbx
  const void *v27; // r8
  rsize_t v28; // rbx

  v3 = *(_QWORD *)(a1 + 128);
  if ( v3 )
  {
    v7 = (_DWORD *)(a1 + 24 + 4 * v3);
  }
  else
  {
    *(_BYTE *)(a1 + 24) = 1;
    v7 = (_DWORD *)(a1 + 28);
  }
  if ( *v7 == 2 )
  {
    *v7 = 3;
    v26 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(v26 + 2072) < *(_QWORD *)(v26 + 2080)
      || tson::write_buffer::reserve(*(tson::write_buffer **)(a1 + 144), 1uLL) )
    {
      *(_BYTE *)(*(_QWORD *)(v26 + 2072))++ = 3;
    }
    tson::write_buffer::push_back(*(tson::write_buffer **)(a1 + 144), (const void *)(a1 + 10), 2uLL);
    *(_WORD *)(a1 + 10) = 0;
  }
  else if ( !*v7 )
  {
    *v7 = 1;
    v8 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(v8 + 2072) < *(_QWORD *)(v8 + 2080)
      || tson::write_buffer::reserve(*(tson::write_buffer **)(a1 + 144), 1uLL) )
    {
      *(_BYTE *)(*(_QWORD *)(v8 + 2072))++ = 1;
    }
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( *v7 == 3 )
  {
    goto LABEL_12;
  }
  if ( a2 )
  {
    v9 = *(tson::write_buffer **)(a1 + 144);
    *(_QWORD *)a1 = 0LL;
    if ( *((_QWORD *)v9 + 259) < *((_QWORD *)v9 + 260) || tson::write_buffer::reserve(v9, 1uLL) )
    {
      *(_BYTE *)(*((_QWORD *)v9 + 259))++ = 6;
    }
    return 0;
  }
  if ( !*(_QWORD *)a1 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_QWORD *)a1 = "-";
  }
  v12 = *(tson::write_buffer **)(a1 + 144);
  *(_QWORD *)(a1 + 16) = *((_QWORD *)v12 + 259) - *((_QWORD *)v12 + 258);
  if ( *((_QWORD *)v12 + 259) < *((_QWORD *)v12 + 260) || tson::write_buffer::reserve(v12, 1uLL) )
  {
    *(_BYTE *)(*((_QWORD *)v12 + 259))++ = 5;
  }
  v13 = *(_QWORD *)(a1 + 144);
  v14 = *(char **)(v13 + 2072);
  v15 = *(_QWORD *)(v13 + 2080);
  if ( (unsigned __int64)v14 >= v15 )
  {
    v21 = v15 - *(_QWORD *)(v13 + 2064);
    v22 = 1LL;
    if ( v21 > 1 )
    {
      v22 = v21;
    }
    v23 = 2 * v22;
    v24 = (char *)CoTaskMemAlloc(2 * v22);
    v25 = v24;
    if ( !v24 )
    {
      *(_BYTE *)(v13 + 8) = 1;
      goto LABEL_21;
    }
    v27 = *(const void **)(v13 + 2064);
    v28 = *(_QWORD *)(v13 + 2072) - (_QWORD)v27;
    memcpy_s_8(v24, v23, v27, v28);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (void **)v13,
      v25);
    v14 = &v25[v28];
    *(_QWORD *)(v13 + 2064) = v25;
    *(_QWORD *)(v13 + 2072) = &v25[v28];
    *(_QWORD *)(v13 + 2080) = &v25[v23];
  }
  *v14 = *(_BYTE *)(a1 + 8);
  ++*(_QWORD *)(v13 + 2072);
LABEL_21:
  v16 = *(_QWORD *)(a1 + 144);
  v17 = *(unsigned __int8 *)(a1 + 8);
  v18 = *(const void **)a1;
  if ( *(_QWORD *)(v16 + 2080) - *(_QWORD *)(v16 + 2072) < v17
    && !tson::write_buffer::reserve(*(tson::write_buffer **)(a1 + 144), *(unsigned __int8 *)(a1 + 8)) )
  {
    goto LABEL_53;
  }
  v19 = *(void **)(v16 + 2072);
  v20 = *(_QWORD *)(v16 + 2080) - (_QWORD)v19;
  if ( v17 )
  {
    if ( !v19 )
    {
      goto LABEL_47;
    }
    if ( v18 && v20 >= v17 )
    {
      memcpy_0(v19, v18, v17);
      goto LABEL_52;
    }
    memset_0(v19, 0, *(_QWORD *)(v16 + 2080) - (_QWORD)v19);
    if ( v18 )
    {
      if ( v20 >= v17 )
      {
        goto LABEL_52;
      }
      *(_DWORD *)_o__errno() = 34;
    }
    else
    {
LABEL_47:
      *(_DWORD *)_o__errno() = 22;
    }
    invalid_parameter_noinfo();
  }
LABEL_52:
  *(_QWORD *)(v16 + 2072) += v17;
LABEL_53:
  *(_QWORD *)a1 = 0LL;
LABEL_12:
  v11 = *(_QWORD *)(a1 + 144);
  if ( *(_QWORD *)(v11 + 2072) < *(_QWORD *)(v11 + 2080)
    || tson::write_buffer::reserve(*(tson::write_buffer **)(a1 + 144), 1uLL) )
  {
    *(_BYTE *)(*(_QWORD *)(v11 + 2072))++ = a3;
  }
  return 1;
}
