/*
 * XREFs of ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z
 * Callers:
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ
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
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?replace@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     PathGetClusterSize
 *     Windows::FileHelpers::ForEachStreamInfo__lambda_ae1cf475393eecd42f26e75ca1faa997___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CShellTreeWalker::_ProcessAndRecurse(CShellTreeWalker *this, struct _WIN32_FIND_DATAW *a2)
{
  unsigned int v4; // edi
  LPVOID *v5; // rbx
  void *v6; // r12
  int v7; // eax
  const char *v8; // r9
  int v9; // r14d
  unsigned __int64 *v10; // rax
  int v11; // eax
  void *v12; // rbx
  wchar_t **v13; // r14
  LPVOID v14; // rdi
  char *v15; // r15
  void *v16; // r12
  int v17; // eax
  const char *v18; // r9
  int v19; // r14d
  unsigned __int64 v20; // rax
  int v21; // eax
  void *v22; // rbx
  void *v23; // rcx
  struct _FILE_STREAM_INFO **v24; // r8
  HANDLE FileW; // r14
  signed int LastError; // eax
  int v27; // ebx
  bool v28; // sf
  char *v29; // rcx
  WCHAR *v30; // r14
  __int64 v31; // rcx
  unsigned int v32; // ebx
  void **v33; // rax
  int v34; // ecx
  unsigned int v35; // ebx
  int v36; // ecx
  unsigned __int64 v38; // r15
  unsigned __int64 v39; // r15
  int v40; // eax
  const char *v41; // r9
  void *v42; // rdx
  int v43; // ebx
  unsigned __int64 v44; // r13
  int v45; // eax
  const char *v46; // r9
  void *v47; // rdx
  int v48; // ebx
  char v49; // [rsp+40h] [rbp-C0h]
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v51[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v52[8]; // [rsp+60h] [rbp-A0h] BYREF
  void **v53; // [rsp+68h] [rbp-98h] BYREF
  __int128 v54; // [rsp+70h] [rbp-90h]
  void ***v55; // [rsp+D0h] [rbp-30h]
  char *v56; // [rsp+D8h] [rbp-28h] BYREF
  LPVOID v57; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 *v58; // [rsp+E8h] [rbp-18h] BYREF
  WCHAR *cFileName; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 *v60; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v61; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v62; // [rsp+108h] [rbp+8h] BYREF
  WCHAR *v63[2]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 *v64[2]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int64 *v65; // [rsp+130h] [rbp+30h]
  __int64 v66; // [rsp+138h] [rbp+38h]
  char v67[528]; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+298h]

  pv = a2;
  v4 = 0;
  if ( (a2->dwFileAttributes & 0x10) != 0 )
  {
    ++*((_DWORD *)this + 5);
    if ( (a2->dwFileAttributes & 0x400) == 0
      || (*((_BYTE *)this + 12) & 0x20) != 0
      || RtlIsNonEmptyDirectoryReparsePointAllowed(a2->dwReserved0) )
    {
      v5 = (LPVOID *)((char *)this + 56);
      v60 = (unsigned __int16 *)*((_QWORD *)this + 7);
      v6 = 0LL;
      v51[0] = 0LL;
      cFileName = a2->cFileName;
      v57 = v60;
      v64[0] = (unsigned __int16 *)&v57;
      v64[1] = (unsigned __int16 *)&cFileName;
      v53 = &wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
      v54 = *(_OWORD *)v64;
      v55 = &v53;
      v61 = 0LL;
      memset_0(v67, 0, 0x208uLL);
      v58 = 0LL;
      v56 = (char *)&v58;
      v62 = 260LL;
      v63[0] = (WCHAR *)v67;
      if ( (char *)wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator() == (char *)wistd::__function::__func<_lambda_0e39b4e02d07fc3330b16054b36d48cc_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator() )
      {
        v7 = wistd::__function::__func<_lambda_0e39b4e02d07fc3330b16054b36d48cc_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
               (__int64)&v53,
               (__int64 *)v63,
               (__int64 *)&v62,
               (unsigned __int64 **)&v56);
      }
      else if ( (char *)wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator() == (char *)wistd::__function::__func<_lambda_53220f68d0072b904e208074ca1c40b7_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator() )
      {
        v7 = wistd::__function::__func<_lambda_53220f68d0072b904e208074ca1c40b7_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
               (__int64)&v53,
               (__int64 *)v63,
               (unsigned int *)&v62,
               (_QWORD **)&v56);
      }
      else if ( (char *)wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator() == (char *)wistd::__invoke_void_return_wrapper<long>::__call<_lambda_0e39b4e02d07fc3330b16054b36d48cc_ &,unsigned short *,unsigned __int64,unsigned __int64 *> )
      {
        v7 = wistd::__invoke_void_return_wrapper<long>::__call<_lambda_0e39b4e02d07fc3330b16054b36d48cc_ &,unsigned short *,unsigned __int64,unsigned __int64 *>(
               (__int64 **)&v53,
               (__int64 *)v63,
               (__int64 *)&v62,
               (unsigned __int64 **)&v56);
      }
      else
      {
        v7 = wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
               (__int64)&v53,
               v63,
               &v62,
               (size_t **)&v56);
      }
      v9 = v7;
      if ( v7 < 0 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v61);
        wistd::function<bool (void)>::~function<bool (void)>((__int64)v52);
      }
      else
      {
        v10 = v58;
        if ( (unsigned __int64)v58 > 0x104 )
        {
          while ( 1 )
          {
            v39 = (unsigned __int64)v10;
            v40 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
                    (char *)&v61,
                    0LL,
                    (unsigned __int64)v10 - 1,
                    v8);
            v9 = v40;
            if ( v40 < 0 )
            {
              break;
            }
            v12 = (void *)v61;
            v9 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
                   (__int64)v52,
                   v61,
                   v39,
                   &v58);
            if ( v9 < 0 )
            {
              goto LABEL_93;
            }
            v10 = v58;
            if ( (unsigned __int64)v58 <= v39 )
            {
              goto LABEL_9;
            }
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            378LL,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
            (const char *)(unsigned int)v40);
LABEL_93:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v61);
          wistd::function<bool (void)>::~function<bool (void)>((__int64)v52);
          v5 = (LPVOID *)((char *)this + 56);
        }
        else
        {
          v11 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
                  (char *)&v61,
                  v67,
                  (unsigned __int64)v58 - 1,
                  v8);
          v9 = v11;
          if ( v11 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              367LL,
              (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
              (const char *)(unsigned int)v11);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v61);
            wistd::function<bool (void)>::~function<bool (void)>((__int64)v52);
          }
          else
          {
            v12 = (void *)v61;
LABEL_9:
            pv = v12;
            v61 = 0LL;
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::replace(
              v51,
              &pv);
            if ( pv )
            {
              CoTaskMemFree(pv);
            }
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v61);
            wistd::function<bool (void)>::~function<bool (void)>((__int64)v52);
            v9 = 0;
            v6 = v51[0];
            v5 = (LPVOID *)((char *)this + 56);
          }
        }
      }
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          139LL,
          (__int64)"shell\\shell32\\treewalk.cpp",
          (const char *)(unsigned int)v9);
        v61 = 0LL;
        wil::make_cotaskmem_string_nothrow((wil *)v51, v60, 0xFFFFFFFFFFFFFFFFuLL, v41);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          (void **)&v61,
          v51);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v51);
        v42 = (void *)v61;
        v13 = (wchar_t **)((char *)this + 56);
        if ( v61 )
        {
          v43 = 0;
          v61 = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)this + 7,
            v42);
        }
        else
        {
          v43 = -2147024882;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v61);
        if ( v6 )
        {
          CoTaskMemFree(v6);
        }
        if ( v43 < 0 )
        {
          goto LABEL_71;
        }
      }
      else
      {
        if ( *v5 )
        {
          wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v5);
        }
        *v5 = v6;
        v13 = (wchar_t **)((char *)this + 56);
      }
      v34 = ++*((_DWORD *)this + 7);
      v35 = 0;
      LODWORD(v64[0]) = *((_DWORD *)this + 6);
      HIDWORD(v64[0]) = v34;
      LODWORD(v64[1]) = *((_DWORD *)this + 5);
      v65 = (unsigned __int64 *)*((_QWORD *)this + 5);
      v66 = *((_QWORD *)this + 6);
      HIDWORD(v64[1]) = *((_DWORD *)this + 8);
      *((_DWORD *)this + 8) = PathGetClusterSize(*v13);
      if ( (*((_BYTE *)this + 12) & 8) != 0 && (*((_DWORD *)this + 5) || (*((_BYTE *)this + 12) & 0x40) == 0) )
      {
        v35 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int16 **, struct _WIN32_FIND_DATAW *))(**((_QWORD **)this + 9) + 32LL))(
                *((_QWORD *)this + 9),
                *((_QWORD *)this + 7),
                v64,
                a2);
      }
      v4 = 0;
      if ( v35 != -2147467263 )
      {
        v4 = v35;
      }
      if ( v4 )
      {
        if ( v4 == 1 )
        {
          v4 = 0;
        }
      }
      else if ( *((_DWORD *)this + 5) <= *((_DWORD *)this + 4) )
      {
        v4 = CShellTreeWalker::_WalkCurrentFolder(this);
      }
      v64[0] = *((unsigned __int16 **)this + 3);
      v36 = *((_DWORD *)this + 5);
      LODWORD(v64[1]) = v36;
      v65 = (unsigned __int64 *)*((_QWORD *)this + 5);
      v66 = *((_QWORD *)this + 6);
      HIDWORD(v64[1]) = *((_DWORD *)this + 8);
      if ( (*((_BYTE *)this + 12) & 0x10) != 0 && (v36 || (*((_BYTE *)this + 12) & 0x40) == 0) )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, unsigned __int16 **))(**((_QWORD **)this + 9) + 40LL))(
          *((_QWORD *)this + 9),
          *((_QWORD *)this + 7),
          v64);
      }
      PathRemoveFileSpecW(*((LPWSTR *)this + 7));
      *((_DWORD *)this + 8) = PathGetClusterSize(*((wchar_t **)this + 7));
    }
LABEL_71:
    --*((_DWORD *)this + 5);
    return v4;
  }
  ++*((_DWORD *)this + 6);
  LODWORD(v51[0]) = a2->nFileSizeLow;
  HIDWORD(v51[0]) = a2->nFileSizeHigh;
  v14 = v51[0];
  *((_QWORD *)this + 5) += v51[0];
  v15 = 0LL;
  v49 = 1;
  v64[0] = *((unsigned __int16 **)this + 7);
  v16 = 0LL;
  v57 = 0LL;
  cFileName = a2->cFileName;
  v60 = v64[0];
  v51[0] = &v60;
  v51[1] = &cFileName;
  v53 = &wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v54 = *(_OWORD *)v51;
  v55 = &v53;
  v61 = 0LL;
  memset_0(v67, 0, 0x208uLL);
  v62 = 0LL;
  v58 = &v62;
  v63[0] = (WCHAR *)260;
  v56 = v67;
  if ( (char *)wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator() == (char *)wistd::__function::__func<_lambda_0e39b4e02d07fc3330b16054b36d48cc_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator() )
  {
    v17 = wistd::__function::__func<_lambda_0e39b4e02d07fc3330b16054b36d48cc_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
            (__int64)&v53,
            (__int64 *)&v56,
            (__int64 *)v63,
            &v58);
  }
  else if ( (char *)wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator() == (char *)wistd::__function::__func<_lambda_53220f68d0072b904e208074ca1c40b7_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator() )
  {
    v17 = wistd::__function::__func<_lambda_53220f68d0072b904e208074ca1c40b7_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
            (__int64)&v53,
            (__int64 *)&v56,
            (unsigned int *)v63,
            &v58);
  }
  else if ( (char *)wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator() == (char *)wistd::__invoke_void_return_wrapper<long>::__call<_lambda_0e39b4e02d07fc3330b16054b36d48cc_ &,unsigned short *,unsigned __int64,unsigned __int64 *> )
  {
    v17 = wistd::__invoke_void_return_wrapper<long>::__call<_lambda_0e39b4e02d07fc3330b16054b36d48cc_ &,unsigned short *,unsigned __int64,unsigned __int64 *>(
            (__int64 **)&v53,
            (__int64 *)&v56,
            (__int64 *)v63,
            &v58);
  }
  else
  {
    v17 = wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
            (__int64)&v53,
            (WCHAR **)&v56,
            (size_t *)v63,
            &v58);
  }
  v19 = v17;
  if ( v17 < 0 )
  {
    goto LABEL_103;
  }
  v20 = v62;
  if ( v62 <= 0x104 )
  {
    v21 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
            (char *)&v61,
            v67,
            v62 - 1,
            v18);
    v19 = v21;
    if ( v21 >= 0 )
    {
      v22 = (void *)v61;
LABEL_25:
      v51[0] = v22;
      v61 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::replace(
        &v57,
        v51);
      if ( v51[0] )
      {
        CoTaskMemFree(v51[0]);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v61);
      wistd::function<bool (void)>::~function<bool (void)>((__int64)v52);
      v19 = 0;
      v16 = v57;
      goto LABEL_28;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      367LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
      (const char *)(unsigned int)v21);
LABEL_103:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v61);
    wistd::function<bool (void)>::~function<bool (void)>((__int64)v52);
    goto LABEL_28;
  }
  while ( 1 )
  {
    v44 = v20;
    v45 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
            (char *)&v61,
            0LL,
            v20 - 1,
            v18);
    v19 = v45;
    if ( v45 < 0 )
    {
      break;
    }
    v22 = (void *)v61;
    v19 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
            (__int64)v52,
            v61,
            v44,
            &v62);
    if ( v19 < 0 )
    {
      goto LABEL_109;
    }
    v20 = v62;
    if ( v62 <= v44 )
    {
      goto LABEL_25;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    378LL,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
    (const char *)(unsigned int)v45);
LABEL_109:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v61);
  wistd::function<bool (void)>::~function<bool (void)>((__int64)v52);
LABEL_28:
  if ( v19 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      139LL,
      (__int64)"shell\\shell32\\treewalk.cpp",
      (const char *)(unsigned int)v19);
    v61 = 0LL;
    wil::make_cotaskmem_string_nothrow((wil *)&v57, v64[0], 0xFFFFFFFFFFFFFFFFuLL, v46);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)&v61,
      &v57);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v57);
    v47 = (void *)v61;
    if ( v61 )
    {
      v48 = 0;
      v61 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)this + 7,
        v47);
    }
    else
    {
      v48 = -2147024882;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v61);
    if ( v16 )
    {
      CoTaskMemFree(v16);
    }
    if ( v48 < 0 )
    {
      v30 = (WCHAR *)pv;
      goto LABEL_83;
    }
  }
  else
  {
    v23 = (void *)*((_QWORD *)this + 7);
    if ( v23 )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v23);
    }
    *((_QWORD *)this + 7) = v16;
  }
  LODWORD(v61) = *((_DWORD *)this + 8);
  v56 = 0LL;
  v57 = 0LL;
  LODWORD(v62) = 0;
  v64[0] = (unsigned __int16 *)&v57;
  v64[1] = (unsigned __int16 *)&v61;
  v65 = &v62;
  FileW = CreateFileW(*((LPCWSTR *)this + 7), 0x80u, 7u, 0LL, 3u, 0x2200080u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    goto LABEL_36;
  }
  LastError = GetLastError();
  v27 = LastError;
  if ( LastError > 0 )
  {
    v27 = (unsigned __int16)LastError | 0x80070000;
  }
  v28 = v27 < 0;
  if ( v27 >= 0 )
  {
LABEL_36:
    v27 = Windows::FileHelpers::ForEachStreamInfo__lambda_ae1cf475393eecd42f26e75ca1faa997___(FileW, (__int64)v64, v24);
    CloseHandle(FileW);
    v28 = v27 < 0;
  }
  if ( !v28 )
  {
    v27 = v62;
  }
  if ( v27 < 0 )
  {
    v29 = v56;
  }
  else
  {
    v29 = (char *)v57;
    v56 = (char *)v57;
  }
  v30 = (WCHAR *)pv;
  if ( v27 >= 0 )
  {
    v15 = v29;
LABEL_43:
    v49 = 0;
    goto LABEL_44;
  }
  if ( (*(_DWORD *)pv & 0xA00) != 0 )
  {
    LODWORD(v56) = SHGetCompressedFileSizeW(*((_QWORD *)this + 7), (__int64)&v56 + 4);
    v15 = v56;
    goto LABEL_43;
  }
LABEL_44:
  PathRemoveFileSpecW(*((LPWSTR *)this + 7));
  if ( v49 )
  {
LABEL_83:
    v38 = (unsigned __int64)v14 + *((unsigned int *)this + 8) - 1;
    v15 = (char *)(v38 - v38 % *((unsigned int *)this + 8));
  }
  *((_QWORD *)this + 6) += v15;
  v31 = *((_QWORD *)this + 6);
  v32 = 0;
  v64[0] = *((unsigned __int16 **)this + 3);
  LODWORD(v64[1]) = *((_DWORD *)this + 5);
  v65 = (unsigned __int64 *)*((_QWORD *)this + 5);
  v66 = v31;
  HIDWORD(v64[1]) = *((_DWORD *)this + 8);
  pv = 0LL;
  v33 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pv);
  if ( PathAllocCombine(*((PCWSTR *)this + 7), v30 + 22, 1u, (PWSTR *)v33) >= 0 )
  {
    v32 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, unsigned __int16 **, WCHAR *, char *))(**((_QWORD **)this + 9)
                                                                                          + 24LL))(
            *((_QWORD *)this + 9),
            pv,
            v64,
            v30,
            v15);
  }
  if ( pv )
  {
    LocalFree(pv);
  }
  v4 = 0;
  if ( v32 != -2147467263 )
  {
    return v32;
  }
  return v4;
}
