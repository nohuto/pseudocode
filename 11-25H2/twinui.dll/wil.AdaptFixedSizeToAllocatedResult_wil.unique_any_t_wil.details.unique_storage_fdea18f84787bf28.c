/*
 * XREFs of ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z
 * Callers:
 *     ?GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z
 *     ?GetPersistedRegistryLocationAlloc@@YAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ
 *     _lambda_53a10622b8c115a42f3ae5bcca2992b2_::operator()
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
        char *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  const char *v6; // r9
  unsigned __int64 v7; // rax
  __int64 v8; // rax
  char *v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // r12
  _WORD *v12; // rax
  _WORD *v13; // rbx
  __int64 v14; // rdx
  __int64 v16; // rcx
  void *v17; // rdi
  size_t v18; // rdi
  unsigned __int64 v19; // rdi
  int v20; // eax
  _WORD *v21; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE *v23; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 *v24; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  char v26; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE Src[512]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v21 = 0LL;
  memset_0(Src, 0, sizeof(Src));
  v22 = 0LL;
  v24 = &v22;
  v25 = 256LL;
  v23 = Src;
  v4 = *(_QWORD *)(a2 + 112);
  if ( !v4 )
  {
    __fastfail(7u);
  }
  v5 = (*(__int64 (__fastcall **)(__int64, _BYTE **, __int64 *, unsigned __int64 **))(*(_QWORD *)v4 + 32LL))(
         v4,
         &v23,
         &v25,
         &v24);
  if ( v5 < 0 )
  {
    goto LABEL_13;
  }
  v7 = v22;
  if ( v22 > 0x100 )
  {
    while ( 1 )
    {
      v19 = v7;
      v5 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
             (char *)&v21,
             0LL,
             v7 - 1,
             v6);
      if ( v5 < 0 )
      {
        break;
      }
      v13 = v21;
      v20 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(a2, v21, v19, &v22);
      if ( v20 < 0 )
      {
        v5 = v20;
        goto LABEL_13;
      }
      v7 = v22;
      if ( v22 <= v19 )
      {
        goto LABEL_19;
      }
    }
    v14 = 378LL;
    goto LABEL_12;
  }
  v8 = 0x7FFFFFFFLL;
  v9 = Src;
  if ( v22 - 1 >= 0x7FFFFFFF || (v8 = v22 - 1, v22 != 1) )
  {
    do
    {
      if ( !*(_WORD *)v9 )
      {
        break;
      }
      v9 += 2;
      --v8;
    }
    while ( v8 );
  }
  v10 = (v9 - Src) >> 1;
  v11 = v10;
  if ( v22 )
  {
    v11 = v22 - 1;
  }
  v12 = CoTaskMemAlloc(2 * v11 + 2);
  v13 = v12;
  if ( !v12 )
  {
    v21 = 0LL;
    v5 = -2147024882;
    v14 = 367LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
      (const char *)(unsigned int)v5);
LABEL_13:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v21);
    wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(a2);
    return (unsigned int)v5;
  }
  v18 = 2 * v10;
  if ( v18 )
  {
    if ( 2 * v11 + 2 < v18 )
    {
      memset_0(v12, 0, 2 * v11 + 2);
      *(_DWORD *)_o__errno() = 34;
      invalid_parameter_noinfo();
    }
    else
    {
      memcpy_0(v12, Src, v18);
    }
  }
  v13[v18 / 2] = 0;
  v13[v11] = 0;
LABEL_19:
  if ( a1 == &v26 )
  {
    if ( v13 )
    {
      CoTaskMemFree(v13);
    }
  }
  else
  {
    v17 = *(void **)a1;
    if ( *(_QWORD *)a1 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v23);
      CoTaskMemFree(v17);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v23);
    }
    *(_QWORD *)a1 = v13;
  }
  v16 = *(_QWORD *)(a2 + 112);
  if ( v16 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
  }
  return 0LL;
}
