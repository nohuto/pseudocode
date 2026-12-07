/*
 * XREFs of ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z
 * Callers:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0IA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z
 *     ??$Append@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAE@@PathAlloc@@YAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
        char *a1,
        char *a2,
        unsigned __int64 a3,
        const char *a4)
{
  __int64 v7; // rdi
  __int64 v8; // rax
  char *i; // rdi
  __int64 v10; // r15
  SIZE_T v11; // r12
  char *v12; // rax
  char *v13; // r14
  unsigned int v14; // ebx
  void *v15; // rbp
  DWORD LastError; // edi
  size_t v18; // rdi
  __int64 v19; // rcx
  char v20; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a2 && a3 == -1LL )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xDBF,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      a4);
  }
  v7 = a3;
  if ( a2 )
  {
    v8 = a3;
    if ( a3 >= 0x7FFFFFFF )
    {
      v8 = 0x7FFFFFFFLL;
    }
    for ( i = a2; v8; --v8 )
    {
      if ( !*(_WORD *)i )
      {
        break;
      }
      i += 2;
    }
    v7 = (i - a2) >> 1;
  }
  if ( a3 == -1LL )
  {
    a3 = v7;
  }
  v10 = 2 * a3;
  v11 = 2 * a3 + 2;
  v12 = (char *)CoTaskMemAlloc(v11);
  v13 = v12;
  v14 = 0;
  if ( v12 )
  {
    if ( a2 )
    {
      v18 = 2 * v7;
      if ( v18 )
      {
        if ( v11 < v18 )
        {
          memset_0(v12, 0, v11);
          *(_DWORD *)_o__errno(v19) = 34;
          invalid_parameter_noinfo();
        }
        else
        {
          memcpy_0(v12, a2, v18);
        }
      }
      *(_WORD *)&v13[v18] = 0;
    }
    else
    {
      *(_WORD *)v12 = 0;
    }
    *(_WORD *)&v13[v10] = 0;
  }
  if ( a1 == &v20 )
  {
    if ( v13 )
    {
      CoTaskMemFree(v13);
    }
  }
  else
  {
    v15 = *(void **)a1;
    if ( *(_QWORD *)a1 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v15);
      SetLastError(LastError);
    }
    *(_QWORD *)a1 = v13;
  }
  if ( !*(_QWORD *)a1 )
  {
    return (unsigned int)-2147024882;
  }
  return v14;
}
