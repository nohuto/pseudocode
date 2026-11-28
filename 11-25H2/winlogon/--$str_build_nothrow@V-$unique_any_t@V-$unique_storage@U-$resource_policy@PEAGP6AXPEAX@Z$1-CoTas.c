/*
 * XREFs of ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x1400986A0
 * Callers:
 *     ?GetCurrentProcessExecutionOptionNoThrow@details@wil@@YAJPEBGKPEAK@Z @ 0x1400990AC (-GetCurrentProcessExecutionOptionNoThrow@details@wil@@YAJPEBGKPEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14000ABB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x14002CE20 (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x140033B10 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x14003C62C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x140063268 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall wil::details::str_build_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        void **a1,
        const unsigned __int16 **a2,
        wchar_t *a3,
        const char *a4)
{
  const unsigned __int16 **v4; // rbp
  unsigned __int64 v5; // rsi
  const unsigned __int16 **v6; // rdi
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  wchar_t *v11; // rbx
  wchar_t *v12; // rcx
  wchar_t *v13; // r14
  int v14; // eax
  int v15; // esi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  STRSAFE_LPWSTR pszDest; // [rsp+68h] [rbp+10h] BYREF
  wchar_t *v19; // [rsp+70h] [rbp+18h] BYREF

  v19 = a3;
  v4 = a2 + 3;
  v5 = 0LL;
  v6 = a2;
  while ( a2 != v4 )
  {
    if ( *a2 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( (*a2)[v8] );
    }
    else
    {
      v8 = 0LL;
    }
    v5 += v8;
    ++a2;
  }
  v19 = 0LL;
  v9 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
         (char *)&v19,
         0LL,
         v5,
         a4);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = v19;
    v12 = v19;
    pszDest = v19;
    v13 = &v19[v5 + 1];
    while ( 1 )
    {
      if ( v6 == v4 )
      {
        pszDest = v11;
        v19 = 0LL;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          a1,
          (void **)&pszDest);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&pszDest);
        v10 = 0;
        goto LABEL_18;
      }
      if ( *v6 )
      {
        v14 = StringCchCopyExW(v12, v13 - v12, *v6, &pszDest, 0LL, 0x100u);
        v15 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x74B,
            (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
            (const char *)(unsigned int)v14);
          v10 = v15;
          goto LABEL_18;
        }
        v12 = pszDest;
      }
      ++v6;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x743,
    (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
    (const char *)(unsigned int)v9);
LABEL_18:
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v19);
  return v10;
}
