/*
 * XREFs of ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z
 * Callers:
 *     ??$?RV?$nvp@_N@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@_N@1@@Z
 * Callees:
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memcpy_s_8
 *     memset_0
 */

__int64 __fastcall tson::output_archive::operator()<bool &>(__int64 a1, char *a2)
{
  __int64 v2; // rax
  char v3; // r12
  _DWORD *v5; // rsi
  __int64 v6; // rbx
  tson::write_buffer *v7; // rbx
  char *v9; // rbx
  tson::write_buffer **v10; // r14
  tson::write_buffer *v11; // rsi
  tson::write_buffer **v12; // rbp
  char *v13; // r15
  tson::write_buffer *v14; // rsi
  char v15; // al
  tson::write_buffer *v16; // rsi
  size_t v17; // rbx
  const void *v18; // r14
  void *v19; // rcx
  size_t v20; // rbp
  __int64 v21; // rbx
  __int64 v22; // rbx
  __int64 v23; // rsi
  char *v24; // rcx
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rdx
  __int64 v27; // rax
  rsize_t v28; // rbp
  char *v29; // rax
  char *v30; // r14
  const void *v31; // r8
  rsize_t v32; // rbx

  v2 = *(_QWORD *)(a1 + 128);
  v3 = *a2;
  if ( v2 )
  {
    v5 = (_DWORD *)(a1 + 24 + 4 * v2);
  }
  else
  {
    *(_BYTE *)(a1 + 24) = 1;
    v5 = (_DWORD *)(a1 + 28);
  }
  if ( *v5 == 2 )
  {
    *v5 = 3;
    v21 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(v21 + 2072) < *(_QWORD *)(v21 + 2080)
      || tson::write_buffer::reserve(*(tson::write_buffer **)(a1 + 144), 1uLL) )
    {
      *(_BYTE *)(*(_QWORD *)(v21 + 2072))++ = 3;
    }
    tson::write_buffer::push_back(*(tson::write_buffer **)(a1 + 144), (const void *)(a1 + 10), 2uLL);
    *(_WORD *)(a1 + 10) = 0;
  }
  else if ( !*v5 )
  {
    *v5 = 1;
    v6 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(v6 + 2072) < *(_QWORD *)(v6 + 2080)
      || tson::write_buffer::reserve(*(tson::write_buffer **)(a1 + 144), 1uLL) )
    {
      *(_BYTE *)(*(_QWORD *)(v6 + 2072))++ = 1;
    }
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( *v5 == 3 )
  {
    goto LABEL_31;
  }
  if ( !v3 )
  {
    v7 = *(tson::write_buffer **)(a1 + 144);
    *(_QWORD *)a1 = 0LL;
    if ( *((_QWORD *)v7 + 259) < *((_QWORD *)v7 + 260) || tson::write_buffer::reserve(v7, 1uLL) )
    {
      *(_BYTE *)(*((_QWORD *)v7 + 259))++ = 6;
    }
    return a1;
  }
  v9 = (char *)(a1 + 8);
  if ( !*(_QWORD *)a1 )
  {
    *v9 = 1;
    *(_QWORD *)a1 = "-";
  }
  v10 = (tson::write_buffer **)(a1 + 144);
  v11 = *(tson::write_buffer **)(a1 + 144);
  *(_QWORD *)(a1 + 16) = *((_QWORD *)v11 + 259) - *((_QWORD *)v11 + 258);
  if ( *((_QWORD *)v11 + 259) < *((_QWORD *)v11 + 260)
    || (v12 = (tson::write_buffer **)(a1 + 144), v13 = (char *)(a1 + 8), tson::write_buffer::reserve(v11, 1uLL)) )
  {
    v12 = (tson::write_buffer **)(a1 + 144);
    *(_BYTE *)(*((_QWORD *)v11 + 259))++ = 5;
    v13 = (char *)(a1 + 8);
  }
  v14 = *v10;
  if ( *((_QWORD *)*v10 + 259) < *((_QWORD *)*v10 + 260) || tson::write_buffer::reserve(*v10, 1uLL) )
  {
    v15 = *v9;
    v10 = v12;
    v9 = v13;
    *(_BYTE *)(*((_QWORD *)v14 + 259))++ = v15;
  }
  v16 = *v10;
  v17 = (unsigned __int8)*v9;
  v18 = *(const void **)a1;
  if ( *((_QWORD *)v16 + 260) - *((_QWORD *)v16 + 259) >= v17 || tson::write_buffer::reserve(v16, (unsigned int)v17) )
  {
    v19 = (void *)*((_QWORD *)v16 + 259);
    v20 = *((_QWORD *)v16 + 260) - (_QWORD)v19;
    if ( v17 )
    {
      if ( !v19 )
      {
        goto LABEL_49;
      }
      if ( v18 && v20 >= v17 )
      {
        memcpy_0(v19, v18, v17);
        goto LABEL_54;
      }
      memset_0(v19, 0, *((_QWORD *)v16 + 260) - (_QWORD)v19);
      if ( v18 )
      {
        if ( v20 >= v17 )
        {
          goto LABEL_54;
        }
        *(_DWORD *)_o__errno() = 34;
      }
      else
      {
LABEL_49:
        *(_DWORD *)_o__errno() = 22;
      }
      invalid_parameter_noinfo();
    }
LABEL_54:
    *((_QWORD *)v16 + 259) += v17;
  }
  *(_QWORD *)a1 = 0LL;
LABEL_31:
  v22 = *(_QWORD *)(a1 + 144);
  if ( *(_QWORD *)(v22 + 2072) < *(_QWORD *)(v22 + 2080)
    || tson::write_buffer::reserve(*(tson::write_buffer **)(a1 + 144), 1uLL) )
  {
    *(_BYTE *)(*(_QWORD *)(v22 + 2072))++ = 10;
  }
  v23 = *(_QWORD *)(a1 + 144);
  v24 = *(char **)(v23 + 2072);
  v25 = *(_QWORD *)(v23 + 2080);
  if ( (unsigned __int64)v24 >= v25 )
  {
    v26 = v25 - *(_QWORD *)(v23 + 2064);
    v27 = 1LL;
    if ( v26 > 1 )
    {
      v27 = v26;
    }
    v28 = 2 * v27;
    v29 = (char *)CoTaskMemAlloc(2 * v27);
    v30 = v29;
    if ( !v29 )
    {
      *(_BYTE *)(v23 + 8) = 1;
      return a1;
    }
    v31 = *(const void **)(v23 + 2064);
    v32 = *(_QWORD *)(v23 + 2072) - (_QWORD)v31;
    memcpy_s_8(v29, v28, v31, v32);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (void **)v23,
      v30);
    v24 = &v30[v32];
    *(_QWORD *)(v23 + 2064) = v30;
    *(_QWORD *)(v23 + 2072) = &v30[v32];
    *(_QWORD *)(v23 + 2080) = &v30[v28];
  }
  *v24 = v3;
  ++*(_QWORD *)(v23 + 2072);
  return a1;
}
