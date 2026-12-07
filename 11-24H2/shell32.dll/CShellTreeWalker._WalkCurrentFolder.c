/*
 * XREFs of ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ
 * Callers:
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z
 *     ?WalkTree@CShellTreeWalker@@UEAAJHPEBG0HPEAUIShellTreeWalkerCallBack@@@Z
 * Callees:
 *     ??$__call@AEAV_lambda_0e39b4e02d07fc3330b16054b36d48cc_@@PEAG_KPEA_K@?$__invoke_void_return_wrapper@J@wistd@@SAJAEAV_lambda_0e39b4e02d07fc3330b16054b36d48cc_@@$$QEAPEAG$$QEA_K$$QEAPEA_K@Z
 *     ??1?$function@$$A6A_NXZ@wistd@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??R?$__func@V_lambda_0e39b4e02d07fc3330b16054b36d48cc_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z
 *     ??R?$__func@V_lambda_1441c8081482b1358cdfa4c1bfc2b648_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z
 *     ??R?$__func@V_lambda_53220f68d0072b904e208074ca1c40b7_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z
 *     ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?replace@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     DSA_Create
 *     DSA_Destroy
 *     DSA_GetItemPtr
 *     DSA_InsertItem
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellTreeWalker::_WalkCurrentFolder(CShellTreeWalker *this)
{
  unsigned int v2; // esi
  const WCHAR *v3; // rcx
  LPVOID *v4; // r13
  unsigned __int16 *v5; // rbx
  void *v6; // r12
  int v7; // eax
  const char *v8; // r9
  int v9; // edi
  unsigned __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rbx
  struct _DSA *v13; // rbx
  HANDLE FirstFile; // r13
  const WCHAR *v15; // rdx
  int v16; // edi
  int i; // edi
  struct _WIN32_FIND_DATAW *ItemPtr; // rax
  unsigned __int64 v20; // r15
  int v21; // eax
  const char *v22; // r9
  void *v23; // rdx
  int v24; // ebx
  __int64 v25; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v26; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 *v27; // [rsp+48h] [rbp-C0h]
  LPVOID pv_8[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+68h] [rbp-A0h] BYREF
  __int64 *v30[14]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD *v31; // [rsp+E0h] [rbp-28h] BYREF
  WCHAR *v32; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int16 *v33; // [rsp+F0h] [rbp-18h] BYREF
  const WCHAR *v34; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v35; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v36[2]; // [rsp+108h] [rbp+0h] BYREF
  char v37[528]; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+258h]

  v2 = 0;
  v3 = (const WCHAR *)*((_QWORD *)this + 8);
  if ( !v3 || *((_DWORD *)this + 5) != *((_DWORD *)this + 4) )
  {
    v3 = L"*.*";
  }
  v4 = (LPVOID *)((char *)this + 56);
  v5 = (unsigned __int16 *)*((_QWORD *)this + 7);
  v27 = v5;
  v6 = 0LL;
  v26 = 0LL;
  v34 = v3;
  v33 = v5;
  pv_8[0] = &v33;
  pv_8[1] = &v34;
  v30[0] = (__int64 *)&wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  *(_OWORD *)&v30[1] = *(_OWORD *)pv_8;
  v30[13] = (__int64 *)v30;
  v25 = 0LL;
  memset_0(v37, 0, 0x208uLL);
  v36[0] = 0LL;
  v31 = v36;
  v35 = 260LL;
  v32 = (WCHAR *)v37;
  if ( (char *)wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator() == (char *)wistd::__function::__func<_lambda_0e39b4e02d07fc3330b16054b36d48cc_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator() )
  {
    v7 = wistd::__function::__func<_lambda_0e39b4e02d07fc3330b16054b36d48cc_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
           (__int64)v30,
           (__int64 *)&v32,
           &v35,
           &v31);
  }
  else if ( (char *)wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator() == (char *)wistd::__function::__func<_lambda_53220f68d0072b904e208074ca1c40b7_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator() )
  {
    v7 = wistd::__function::__func<_lambda_53220f68d0072b904e208074ca1c40b7_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
           (__int64)v30,
           (__int64 *)&v32,
           (unsigned int *)&v35,
           &v31);
  }
  else if ( (char *)wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator() == (char *)wistd::__invoke_void_return_wrapper<long>::__call<_lambda_0e39b4e02d07fc3330b16054b36d48cc_ &,unsigned short *,unsigned __int64,unsigned __int64 *> )
  {
    v7 = wistd::__invoke_void_return_wrapper<long>::__call<_lambda_0e39b4e02d07fc3330b16054b36d48cc_ &,unsigned short *,unsigned __int64,unsigned __int64 *>(
           v30,
           (__int64 *)&v32,
           &v35,
           &v31);
  }
  else
  {
    v7 = wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
           (__int64)v30,
           &v32,
           (size_t *)&v35,
           &v31);
  }
  v9 = v7;
  if ( v7 < 0 )
  {
    goto LABEL_55;
  }
  v10 = v36[0];
  if ( v36[0] > 0x104uLL )
  {
    while ( 1 )
    {
      v20 = v10;
      v21 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
              (char *)&v25,
              0LL,
              v10 - 1,
              v8);
      v9 = v21;
      if ( v21 < 0 )
      {
        break;
      }
      v12 = v25;
      v9 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
             (__int64)&v29,
             v25,
             v20,
             v36);
      if ( v9 < 0 )
      {
        goto LABEL_61;
      }
      v10 = v36[0];
      if ( v36[0] <= v20 )
      {
        goto LABEL_10;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      378LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
      (const char *)(unsigned int)v21);
LABEL_61:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v25);
    wistd::function<bool (void)>::~function<bool (void)>((__int64)&v29);
    goto LABEL_13;
  }
  v11 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
          (char *)&v25,
          v37,
          v36[0] - 1LL,
          v8);
  v9 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      367LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
      (const char *)(unsigned int)v11);
LABEL_55:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v25);
    wistd::function<bool (void)>::~function<bool (void)>((__int64)&v29);
    goto LABEL_14;
  }
  v12 = v25;
LABEL_10:
  pv_8[0] = (LPVOID)v12;
  v25 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::replace(
    &v26,
    pv_8);
  if ( pv_8[0] )
  {
    CoTaskMemFree(pv_8[0]);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v25);
  wistd::function<bool (void)>::~function<bool (void)>((__int64)&v29);
  v9 = 0;
  v6 = v26;
LABEL_13:
  v5 = v27;
LABEL_14:
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      139LL,
      (__int64)"shell\\shell32\\treewalk.cpp",
      (const char *)(unsigned int)v9);
    v25 = 0LL;
    wil::make_cotaskmem_string_nothrow((wil *)&v26, v5, 0xFFFFFFFFFFFFFFFFuLL, v22);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)&v25,
      &v26);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v26);
    v23 = (void *)v25;
    if ( v25 )
    {
      v24 = 0;
      v25 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)this + 7,
        v23);
    }
    else
    {
      v24 = -2147024882;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v25);
    if ( v6 )
    {
      CoTaskMemFree(v6);
    }
    if ( v24 < 0 )
    {
      return v2;
    }
  }
  else
  {
    if ( *v4 )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v4);
    }
    *v4 = v6;
  }
  v13 = 0LL;
  FirstFile = FindFirstFileExW(
                (LPCWSTR)*v4,
                FindExInfoBasic,
                (char *)this + 80,
                (FINDEX_SEARCH_OPS)((*((_DWORD *)this + 3) >> 2) & 1),
                0LL,
                2u);
  PathRemoveFileSpecW(*((LPWSTR *)this + 7));
  if ( FirstFile == (HANDLE)-1LL )
  {
    return v2;
  }
  while ( 1 )
  {
    if ( *((_WORD *)this + 62) == 46
      && (!*((_WORD *)this + 63) || *((_WORD *)this + 63) == 46 && !*((_WORD *)this + 64)) )
    {
      goto LABEL_33;
    }
    if ( (*((_BYTE *)this + 80) & 0x10) != 0 )
    {
      v16 = 1;
    }
    else
    {
      if ( (*((_BYTE *)this + 12) & 4) != 0 )
      {
        goto LABEL_33;
      }
      v15 = (const WCHAR *)*((_QWORD *)this + 8);
      v16 = 0;
      if ( v15 )
      {
        if ( *((_DWORD *)this + 5) < *((_DWORD *)this + 4) && !PathMatchSpecW((LPCWSTR)this + 62, v15) )
        {
          goto LABEL_33;
        }
      }
    }
    if ( v16 != (*((_DWORD *)this + 3) & 1) )
    {
      break;
    }
    v2 = CShellTreeWalker::_ProcessAndRecurse(this, (struct _WIN32_FIND_DATAW *)((char *)this + 80));
    if ( v2 )
    {
      goto LABEL_34;
    }
LABEL_33:
    if ( !FindNextFileW(FirstFile, (LPWIN32_FIND_DATAW)((char *)this + 80)) )
    {
      goto LABEL_34;
    }
  }
  if ( v13 || (v13 = DSA_Create(592, 32)) != 0LL )
  {
    DSA_InsertItem(v13, 0x7FFFFFFF, (char *)this + 80);
    goto LABEL_33;
  }
  v2 = -2147024882;
LABEL_34:
  FindClose(FirstFile);
  if ( v13 )
  {
    if ( !v2 )
    {
      for ( i = 0; i < *(_DWORD *)v13; ++i )
      {
        ItemPtr = (struct _WIN32_FIND_DATAW *)DSA_GetItemPtr(v13, i);
        v2 = CShellTreeWalker::_ProcessAndRecurse(this, ItemPtr);
        if ( v2 )
        {
          break;
        }
      }
    }
    DSA_Destroy(v13);
  }
  if ( v2 == 1 )
  {
    return 0;
  }
  return v2;
}
