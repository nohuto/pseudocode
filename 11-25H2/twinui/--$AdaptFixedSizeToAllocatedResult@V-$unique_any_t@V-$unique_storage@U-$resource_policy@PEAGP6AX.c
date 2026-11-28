/*
 * XREFs of ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x18001F138
 * Callers:
 *     ?Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ @ 0x18001E614 (-Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ.c)
 *     _lambda_53a10622b8c115a42f3ae5bcca2992b2_::operator() @ 0x18001F040 (_lambda_53a10622b8c115a42f3ae5bcca2992b2_--operator().c)
 *     ?GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z @ 0x180020408 (-GetCallerProcessImageNameAlloc@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetPersistedRegistryLocationAlloc@@YAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1802BAB0C (-GetPersistedRegistryLocationAlloc@@YAJPEBG0AEAV-$unique_any_t@V-$unique_storage@U-$resource_pol.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18001E3E0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18001E438 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x18001F3D0 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800203A8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x1800791B4 (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 *     ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z @ 0x1800A5D30 (--R-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x180111B76 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     memcpy_0 @ 0x1803B5AD8 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
        char *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  unsigned __int64 v6; // rax
  __int64 v7; // rax
  char *v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // r12
  _WORD *v11; // rax
  _WORD *v12; // rbx
  __int64 v13; // rdx
  __int64 v15; // rcx
  void *v16; // rdi
  size_t v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int64 v22; // rdi
  int v23; // eax
  int v24; // [rsp+20h] [rbp-E0h]
  _WORD *v25; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v26; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE *v27; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 *v28; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B0h] BYREF
  char v30; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE Src[512]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v25 = 0LL;
  memset_0(Src, 0, sizeof(Src));
  v26 = 0LL;
  v28 = &v26;
  v29 = 256LL;
  v27 = Src;
  v4 = *(_QWORD *)(a2 + 112);
  if ( !v4 )
    __fastfail(7u);
  v5 = (*(__int64 (__fastcall **)(__int64, _BYTE **, __int64 *, unsigned __int64 **))(*(_QWORD *)v4 + 32LL))(
         v4,
         &v27,
         &v29,
         &v28);
  if ( v5 < 0 )
    goto LABEL_13;
  v6 = v26;
  if ( v26 > 0x100 )
  {
    while ( 1 )
    {
      v22 = v6;
      v5 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
             &v25,
             0LL,
             v6 - 1);
      if ( v5 < 0 )
        break;
      v12 = v25;
      v23 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(a2, v25, v22, &v26);
      if ( v23 < 0 )
      {
        v5 = v23;
        goto LABEL_13;
      }
      v6 = v26;
      if ( v26 <= v22 )
        goto LABEL_19;
    }
    v13 = 378LL;
    goto LABEL_12;
  }
  v7 = 0x7FFFFFFFLL;
  v8 = Src;
  if ( v26 - 1 >= 0x7FFFFFFF || (v7 = v26 - 1, v26 != 1) )
  {
    do
    {
      if ( !*(_WORD *)v8 )
        break;
      v8 += 2;
      --v7;
    }
    while ( v7 );
  }
  v9 = (v8 - Src) >> 1;
  v10 = v9;
  if ( v26 )
    v10 = v26 - 1;
  v11 = CoTaskMemAlloc(2 * v10 + 2);
  v12 = v11;
  if ( !v11 )
  {
    v25 = 0LL;
    v5 = -2147024882;
    v13 = 367LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
      (const char *)(unsigned int)v5,
      v24);
LABEL_13:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v25);
    wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(a2);
    return (unsigned int)v5;
  }
  v17 = 2 * v9;
  if ( v17 )
  {
    if ( 2 * v10 + 2 < v17 )
    {
      memset_0(v11, 0, 2 * v10 + 2);
      *(_DWORD *)_o__errno(v19, v18, v20, v21) = 34;
      invalid_parameter_noinfo();
    }
    else
    {
      memcpy_0(v11, Src, v17);
    }
  }
  v12[v17 / 2] = 0;
  v12[v10] = 0;
LABEL_19:
  if ( a1 == &v30 )
  {
    if ( v12 )
      CoTaskMemFree(v12);
  }
  else
  {
    v16 = *(void **)a1;
    if ( *(_QWORD *)a1 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v27);
      CoTaskMemFree(v16);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v27);
    }
    *(_QWORD *)a1 = v12;
  }
  v15 = *(_QWORD *)(a2 + 112);
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
  return 0LL;
}
