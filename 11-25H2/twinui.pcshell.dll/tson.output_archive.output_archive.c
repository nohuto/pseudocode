/*
 * XREFs of ??0output_archive@tson@@QEAA@AEAVwrite_buffer@1@E@Z
 * Callers:
 *     ?serialize_data@?$shared_data@$00$00$00@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 *     ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 *     ?serialize_data@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     memcpy_s_8
 *     memset_0
 */

tson::output_archive *__fastcall tson::output_archive::output_archive(
        tson::output_archive *this,
        struct tson::write_buffer *a2,
        char a3)
{
  __int64 v6; // rsi
  char *v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  __int64 v10; // rax
  rsize_t v11; // rbp
  char *v12; // rax
  char *v13; // r14
  unsigned __int64 v14; // rax
  const void *v16; // r8
  rsize_t v17; // rbx

  *(_QWORD *)this = 0LL;
  *((_BYTE *)this + 8) = 0;
  *((_WORD *)this + 5) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_BYTE *)this + 24) = 0;
  memset_0((char *)this + 28, 0, 0x64uLL);
  *((_QWORD *)this + 16) = 0LL;
  *((_DWORD *)this + 34) = 0;
  *((_QWORD *)this + 18) = a2;
  if ( *((_QWORD *)a2 + 259) < *((_QWORD *)a2 + 260) || tson::write_buffer::reserve(a2, 1uLL) )
  {
    *(_BYTE *)(*((_QWORD *)a2 + 259))++ = 0x80;
  }
  v6 = *((_QWORD *)this + 18);
  v7 = *(char **)(v6 + 2072);
  v8 = *(_QWORD *)(v6 + 2080);
  if ( (unsigned __int64)v7 < v8 )
  {
    goto LABEL_4;
  }
  v9 = v8 - *(_QWORD *)(v6 + 2064);
  v10 = 1LL;
  if ( v9 > 1 )
  {
    v10 = v9;
  }
  v11 = 2 * v10;
  v12 = (char *)CoTaskMemAlloc(2 * v10);
  v13 = v12;
  if ( v12 )
  {
    v16 = *(const void **)(v6 + 2064);
    v17 = *(_QWORD *)(v6 + 2072) - (_QWORD)v16;
    memcpy_s_8(v12, v11, v16, v17);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (void **)v6,
      v13);
    v7 = &v13[v17];
    *(_QWORD *)(v6 + 2064) = v13;
    *(_QWORD *)(v6 + 2072) = &v13[v17];
    *(_QWORD *)(v6 + 2080) = &v13[v11];
LABEL_4:
    *v7 = a3;
    ++*(_QWORD *)(v6 + 2072);
    goto LABEL_9;
  }
  *(_BYTE *)(v6 + 8) = 1;
LABEL_9:
  v14 = *((_QWORD *)this + 16);
  if ( v14 >= 0x19 )
  {
    *((_BYTE *)this + 24) = 1;
  }
  else
  {
    *((_DWORD *)this + v14 + 7) = 1;
    ++*((_QWORD *)this + 16);
  }
  return this;
}
