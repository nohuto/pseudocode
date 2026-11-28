/*
 * XREFs of ??$duplicate_tson_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAE@fc_tson@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAE1AEA_K@Z @ 0x180179830
 * Callers:
 *     ?deserialize@fc@@YAJAEBV?$vector_nothrow@E@1@AEAUconfig@1@@Z @ 0x18017DC9C (-deserialize@fc@@YAJAEBV-$vector_nothrow@E@1@AEAUconfig@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180110AC8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18012F82C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProcessHeap@details@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18012F868 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU-$in.c)
 */

__int64 __fastcall fc_tson::duplicate_tson_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>,unsigned char *>(
        _QWORD *a1,
        char *a2,
        char *a3,
        _QWORD *a4)
{
  char *v6; // rdi
  __int64 v8; // rbx
  unsigned int v9; // edx
  WCHAR *v10; // rax
  WCHAR *v11; // rdx
  char v12; // cl
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  WCHAR *v15; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  if ( a2 != a3
    && (v8 = a3 - a2, (unsigned __int64)(a3 - a2) >= 5)
    && (v9 = *(_DWORD *)a2,
        (v9 & 0x3F | ((v9 & 0x3F00 | ((v9 & 0x3F0000 | (unsigned __int64)((v9 >> 2) & 0xFC00000)) >> 2)) >> 2)) == v8)
    && (v9 & 0xC0C0C0C0) == 0x80408040 )
  {
    v10 = (WCHAR *)wil::details::heap_allocator::allocate(v8 + 1);
    if ( v10 )
    {
      v11 = v10;
      do
      {
        v12 = *v6++;
        *(_BYTE *)v11 = v12;
        v11 = (WCHAR *)((char *)v11 + 1);
      }
      while ( v6 != a3 );
      *(_BYTE *)v11 = 0;
      *((_BYTE *)v10 + v8) = 0;
    }
    v15 = v10;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
      a1,
      &v15);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v15);
    if ( *a1 )
    {
      *a4 = v8;
      return 0LL;
    }
    else
    {
      return 2147942414LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0xA0, (int)"FC\\tip\\tson.h", (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
