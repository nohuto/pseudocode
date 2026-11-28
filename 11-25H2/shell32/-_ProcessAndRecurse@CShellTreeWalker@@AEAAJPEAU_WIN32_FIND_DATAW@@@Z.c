/*
 * XREFs of ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800650A0
 * Callers:
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x180065A78 (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x180035B30 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003A140 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x18003AC1C (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     Windows::FileHelpers::ForEachStreamInfo__lambda_ae1cf475393eecd42f26e75ca1faa997___ @ 0x180063F54 (Windows--FileHelpers--ForEachStreamInfo__lambda_ae1cf475393eecd42f26e75ca1faa997___.c)
 *     PathGetClusterSize @ 0x180064234 (PathGetClusterSize.c)
 *     ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z @ 0x1800647F4 (--R-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z.c)
 *     ??R?$__func@V_lambda_53220f68d0072b904e208074ca1c40b7_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x1800648A0 (--R-$__func@V_lambda_53220f68d0072b904e208074ca1c40b7_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 *     ??$__call@AEAV_lambda_0e39b4e02d07fc3330b16054b36d48cc_@@PEAG_KPEA_K@?$__invoke_void_return_wrapper@J@wistd@@SAJAEAV_lambda_0e39b4e02d07fc3330b16054b36d48cc_@@$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x180064920 (--$__call@AEAV_lambda_0e39b4e02d07fc3330b16054b36d48cc_@@PEAG_KPEA_K@-$__invoke_void_return_wrap.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064DE0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180064DE0.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x180065A78 (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 *     ??1?$function@$$A6A_NXZ@wistd@@QEAA@XZ @ 0x180066164 (--1-$function@$$A6A_NXZ@wistd@@QEAA@XZ.c)
 *     ?replace@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z @ 0x180066190 (-replace@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_c.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x180066220 (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 *     ??R?$__func@V_lambda_1441c8081482b1358cdfa4c1bfc2b648_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x1800FDF60 (--R-$__func@V_lambda_1441c8081482b1358cdfa4c1bfc2b648_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180179860 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@.c)
 *     ??R?$__func@V_lambda_0e39b4e02d07fc3330b16054b36d48cc_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x180203B10 (--R-$__func@V_lambda_0e39b4e02d07fc3330b16054b36d48cc_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CShellTreeWalker::_ProcessAndRecurse(CShellTreeWalker *this, struct _WIN32_FIND_DATAW *a2)
{
  unsigned int v4; // edi
  LPVOID *v5; // rbx
  void *v6; // r12
  int v7; // eax
  int v8; // r14d
  unsigned __int64 *v9; // rax
  int v10; // eax
  void *v11; // rbx
  wchar_t **v12; // r14
  LPVOID v13; // rdi
  unsigned __int64 **v14; // r15
  void *v15; // r12
  int v16; // eax
  int v17; // r14d
  unsigned __int64 v18; // rax
  int v19; // eax
  void *v20; // rbx
  void *v21; // rcx
  struct _FILE_STREAM_INFO **v22; // r8
  HANDLE FileW; // r14
  signed int LastError; // eax
  int v25; // ebx
  bool v26; // sf
  unsigned __int64 **v27; // rcx
  WCHAR *v28; // r14
  __int64 v29; // rcx
  unsigned int v30; // ebx
  PWSTR *v31; // rax
  int v32; // ecx
  unsigned int v33; // ebx
  int v34; // ecx
  unsigned __int64 v36; // r15
  unsigned __int64 v37; // r15
  int v38; // eax
  const char *v39; // r9
  void *v40; // rdx
  int v41; // ebx
  unsigned __int64 v42; // r13
  int v43; // eax
  const char *v44; // r9
  void *v45; // rdx
  int v46; // ebx
  char v47; // [rsp+40h] [rbp-C0h]
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v49[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v50[8]; // [rsp+60h] [rbp-A0h] BYREF
  void **v51; // [rsp+68h] [rbp-98h] BYREF
  __int128 v52; // [rsp+70h] [rbp-90h]
  void ***v53; // [rsp+D0h] [rbp-30h]
  unsigned __int64 **v54; // [rsp+D8h] [rbp-28h] BYREF
  LPVOID v55; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 *v56; // [rsp+E8h] [rbp-18h] BYREF
  WCHAR *cFileName; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 *v58; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v59; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v60; // [rsp+108h] [rbp+8h] BYREF
  __int64 v61[2]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 *v62[2]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int64 *v63; // [rsp+130h] [rbp+30h]
  __int64 v64; // [rsp+138h] [rbp+38h]
  _BYTE v65[528]; // [rsp+140h] [rbp+40h] BYREF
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
      v58 = (unsigned __int16 *)*((_QWORD *)this + 7);
      v6 = 0LL;
      v49[0] = 0LL;
      cFileName = a2->cFileName;
      v55 = v58;
      v62[0] = (unsigned __int16 *)&v55;
      v62[1] = (unsigned __int16 *)&cFileName;
      v51 = &wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
      v52 = *(_OWORD *)v62;
      v53 = &v51;
      v59 = 0LL;
      memset_0(v65, 0, 0x208uLL);
      v56 = 0LL;
      v54 = &v56;
      v60 = 260LL;
      v61[0] = (__int64)v65;
      if ( wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator() == wistd::__function::__func<_lambda_0e39b4e02d07fc3330b16054b36d48cc_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator() )
      {
        v7 = wistd::__function::__func<_lambda_0e39b4e02d07fc3330b16054b36d48cc_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
               &v51,
               v61,
               &v60,
               &v54);
      }
      else if ( (char *)wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator() == (char *)wistd::__function::__func<_lambda_53220f68d0072b904e208074ca1c40b7_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator() )
      {
        v7 = wistd::__function::__func<_lambda_53220f68d0072b904e208074ca1c40b7_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
               (__int64)&v51,
               v61,
               (unsigned int *)&v60,
               &v54);
      }
      else if ( wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator() == wistd::__invoke_void_return_wrapper<long>::__call<_lambda_0e39b4e02d07fc3330b16054b36d48cc_ &,unsigned short *,unsigned __int64,unsigned __int64 *> )
      {
        v7 = wistd::__invoke_void_return_wrapper<long>::__call<_lambda_0e39b4e02d07fc3330b16054b36d48cc_ &,unsigned short *,unsigned __int64,unsigned __int64 *>(
               (__int64)&v51,
               (__int64)v61,
               (__int64)&v60,
               (__int64)&v54);
      }
      else
      {
        v7 = wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
               &v51,
               v61,
               &v60,
               &v54);
      }
      v8 = v7;
      if ( v7 < 0 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v59);
        wistd::function<bool (void)>::~function<bool (void)>(v50);
      }
      else
      {
        v9 = v56;
        if ( (unsigned __int64)v56 > 0x104 )
        {
          while ( 1 )
          {
            v37 = (unsigned __int64)v9;
            v38 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
                    &v59,
                    0LL,
                    (char *)v9 - 1);
            v8 = v38;
            if ( v38 < 0 )
              break;
            v11 = (void *)v59;
            v8 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
                   (__int64)v50,
                   v59,
                   v37,
                   (__int64)&v56);
            if ( v8 < 0 )
              goto LABEL_93;
            v9 = v56;
            if ( (unsigned __int64)v56 <= v37 )
              goto LABEL_9;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x17A,
            (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
            (const char *)(unsigned int)v38);
LABEL_93:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v59);
          wistd::function<bool (void)>::~function<bool (void)>(v50);
          v5 = (LPVOID *)((char *)this + 56);
        }
        else
        {
          v10 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
                  &v59,
                  v65,
                  (char *)v56 - 1);
          v8 = v10;
          if ( v10 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x16F,
              (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
              (const char *)(unsigned int)v10);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v59);
            wistd::function<bool (void)>::~function<bool (void)>(v50);
          }
          else
          {
            v11 = (void *)v59;
LABEL_9:
            pv = v11;
            v59 = 0LL;
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::replace(
              v49,
              &pv);
            if ( pv )
              CoTaskMemFree(pv);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v59);
            wistd::function<bool (void)>::~function<bool (void)>(v50);
            v8 = 0;
            v6 = v49[0];
            v5 = (LPVOID *)((char *)this + 56);
          }
        }
      }
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x8B,
          (int)"shell\\shell32\\treewalk.cpp",
          (const char *)(unsigned int)v8);
        v59 = 0LL;
        wil::make_cotaskmem_string_nothrow((wil *)v49, v58, 0xFFFFFFFFFFFFFFFFuLL, v39);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          (void **)&v59,
          v49);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(v49);
        v40 = (void *)v59;
        v12 = (wchar_t **)((char *)this + 56);
        if ( v59 )
        {
          v41 = 0;
          v59 = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)this + 7,
            v40);
        }
        else
        {
          v41 = -2147024882;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v59);
        if ( v6 )
          CoTaskMemFree(v6);
        if ( v41 < 0 )
          goto LABEL_71;
      }
      else
      {
        if ( *v5 )
          wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v5);
        *v5 = v6;
        v12 = (wchar_t **)((char *)this + 56);
      }
      v32 = ++*((_DWORD *)this + 7);
      v33 = 0;
      LODWORD(v62[0]) = *((_DWORD *)this + 6);
      HIDWORD(v62[0]) = v32;
      LODWORD(v62[1]) = *((_DWORD *)this + 5);
      v63 = (unsigned __int64 *)*((_QWORD *)this + 5);
      v64 = *((_QWORD *)this + 6);
      HIDWORD(v62[1]) = *((_DWORD *)this + 8);
      *((_DWORD *)this + 8) = PathGetClusterSize(*v12);
      if ( (*((_BYTE *)this + 12) & 8) != 0 && (*((_DWORD *)this + 5) || (*((_BYTE *)this + 12) & 0x40) == 0) )
        v33 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int16 **, struct _WIN32_FIND_DATAW *))(**((_QWORD **)this + 9) + 32LL))(
                *((_QWORD *)this + 9),
                *((_QWORD *)this + 7),
                v62,
                a2);
      v4 = 0;
      if ( v33 != -2147467263 )
        v4 = v33;
      if ( v4 )
      {
        if ( v4 == 1 )
          v4 = 0;
      }
      else if ( *((_DWORD *)this + 5) <= *((_DWORD *)this + 4) )
      {
        v4 = CShellTreeWalker::_WalkCurrentFolder(this);
      }
      v62[0] = *((unsigned __int16 **)this + 3);
      v34 = *((_DWORD *)this + 5);
      LODWORD(v62[1]) = v34;
      v63 = (unsigned __int64 *)*((_QWORD *)this + 5);
      v64 = *((_QWORD *)this + 6);
      HIDWORD(v62[1]) = *((_DWORD *)this + 8);
      if ( (*((_BYTE *)this + 12) & 0x10) != 0 && (v34 || (*((_BYTE *)this + 12) & 0x40) == 0) )
        (*(void (__fastcall **)(_QWORD, _QWORD, unsigned __int16 **))(**((_QWORD **)this + 9) + 40LL))(
          *((_QWORD *)this + 9),
          *((_QWORD *)this + 7),
          v62);
      PathRemoveFileSpecW(*((LPWSTR *)this + 7));
      *((_DWORD *)this + 8) = PathGetClusterSize(*((wchar_t **)this + 7));
    }
LABEL_71:
    --*((_DWORD *)this + 5);
    return v4;
  }
  ++*((_DWORD *)this + 6);
  LODWORD(v49[0]) = a2->nFileSizeLow;
  HIDWORD(v49[0]) = a2->nFileSizeHigh;
  v13 = v49[0];
  *((_QWORD *)this + 5) += v49[0];
  v14 = 0LL;
  v47 = 1;
  v62[0] = *((unsigned __int16 **)this + 7);
  v15 = 0LL;
  v55 = 0LL;
  cFileName = a2->cFileName;
  v58 = v62[0];
  v49[0] = &v58;
  v49[1] = &cFileName;
  v51 = &wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v52 = *(_OWORD *)v49;
  v53 = &v51;
  v59 = 0LL;
  memset_0(v65, 0, 0x208uLL);
  v60 = 0LL;
  v56 = &v60;
  v61[0] = 260LL;
  v54 = (unsigned __int64 **)v65;
  if ( wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator() == wistd::__function::__func<_lambda_0e39b4e02d07fc3330b16054b36d48cc_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator() )
  {
    v16 = wistd::__function::__func<_lambda_0e39b4e02d07fc3330b16054b36d48cc_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
            &v51,
            &v54,
            v61,
            &v56);
  }
  else if ( (char *)wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator() == (char *)wistd::__function::__func<_lambda_53220f68d0072b904e208074ca1c40b7_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator() )
  {
    v16 = wistd::__function::__func<_lambda_53220f68d0072b904e208074ca1c40b7_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
            (__int64)&v51,
            (__int64 *)&v54,
            (unsigned int *)v61,
            &v56);
  }
  else if ( wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator() == wistd::__invoke_void_return_wrapper<long>::__call<_lambda_0e39b4e02d07fc3330b16054b36d48cc_ &,unsigned short *,unsigned __int64,unsigned __int64 *> )
  {
    v16 = wistd::__invoke_void_return_wrapper<long>::__call<_lambda_0e39b4e02d07fc3330b16054b36d48cc_ &,unsigned short *,unsigned __int64,unsigned __int64 *>(
            (__int64)&v51,
            (__int64)&v54,
            (__int64)v61,
            (__int64)&v56);
  }
  else
  {
    v16 = wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
            &v51,
            &v54,
            v61,
            &v56);
  }
  v17 = v16;
  if ( v16 < 0 )
    goto LABEL_103;
  v18 = v60;
  if ( v60 <= 0x104 )
  {
    v19 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
            &v59,
            v65,
            v60 - 1);
    v17 = v19;
    if ( v19 >= 0 )
    {
      v20 = (void *)v59;
LABEL_25:
      v49[0] = v20;
      v59 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::replace(
        &v55,
        v49);
      if ( v49[0] )
        CoTaskMemFree(v49[0]);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v59);
      wistd::function<bool (void)>::~function<bool (void)>(v50);
      v17 = 0;
      v15 = v55;
      goto LABEL_28;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16F,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
      (const char *)(unsigned int)v19);
LABEL_103:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v59);
    wistd::function<bool (void)>::~function<bool (void)>(v50);
    goto LABEL_28;
  }
  while ( 1 )
  {
    v42 = v18;
    v43 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
            &v59,
            0LL,
            v18 - 1);
    v17 = v43;
    if ( v43 < 0 )
      break;
    v20 = (void *)v59;
    v17 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
            (__int64)v50,
            v59,
            v42,
            (__int64)&v60);
    if ( v17 < 0 )
      goto LABEL_109;
    v18 = v60;
    if ( v60 <= v42 )
      goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17A,
    (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
    (const char *)(unsigned int)v43);
LABEL_109:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v59);
  wistd::function<bool (void)>::~function<bool (void)>(v50);
LABEL_28:
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8B,
      (int)"shell\\shell32\\treewalk.cpp",
      (const char *)(unsigned int)v17);
    v59 = 0LL;
    wil::make_cotaskmem_string_nothrow((wil *)&v55, v62[0], 0xFFFFFFFFFFFFFFFFuLL, v44);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)&v59,
      &v55);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v55);
    v45 = (void *)v59;
    if ( v59 )
    {
      v46 = 0;
      v59 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)this + 7,
        v45);
    }
    else
    {
      v46 = -2147024882;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v59);
    if ( v15 )
      CoTaskMemFree(v15);
    if ( v46 < 0 )
    {
      v28 = (WCHAR *)pv;
      goto LABEL_83;
    }
  }
  else
  {
    v21 = (void *)*((_QWORD *)this + 7);
    if ( v21 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v21);
    *((_QWORD *)this + 7) = v15;
  }
  LODWORD(v59) = *((_DWORD *)this + 8);
  v54 = 0LL;
  v55 = 0LL;
  LODWORD(v60) = 0;
  v62[0] = (unsigned __int16 *)&v55;
  v62[1] = (unsigned __int16 *)&v59;
  v63 = &v60;
  FileW = CreateFileW(*((LPCWSTR *)this + 7), 0x80u, 7u, 0LL, 3u, 0x2200080u, 0LL);
  if ( FileW != (HANDLE)-1LL )
    goto LABEL_36;
  LastError = GetLastError();
  v25 = LastError;
  if ( LastError > 0 )
    v25 = (unsigned __int16)LastError | 0x80070000;
  v26 = v25 < 0;
  if ( v25 >= 0 )
  {
LABEL_36:
    v25 = Windows::FileHelpers::ForEachStreamInfo__lambda_ae1cf475393eecd42f26e75ca1faa997___(FileW, (__int64)v62, v22);
    CloseHandle(FileW);
    v26 = v25 < 0;
  }
  if ( !v26 )
    v25 = v60;
  if ( v25 < 0 )
  {
    v27 = v54;
  }
  else
  {
    v27 = (unsigned __int64 **)v55;
    v54 = (unsigned __int64 **)v55;
  }
  v28 = (WCHAR *)pv;
  if ( v25 >= 0 )
  {
    v14 = v27;
LABEL_43:
    v47 = 0;
    goto LABEL_44;
  }
  if ( (*(_DWORD *)pv & 0xA00) != 0 )
  {
    LODWORD(v54) = SHGetCompressedFileSizeW(*((_QWORD *)this + 7), (char *)&v54 + 4);
    v14 = v54;
    goto LABEL_43;
  }
LABEL_44:
  PathRemoveFileSpecW(*((LPWSTR *)this + 7));
  if ( v47 )
  {
LABEL_83:
    v36 = (unsigned __int64)v13 + *((unsigned int *)this + 8) - 1;
    v14 = (unsigned __int64 **)(v36 - v36 % *((unsigned int *)this + 8));
  }
  *((_QWORD *)this + 6) += v14;
  v29 = *((_QWORD *)this + 6);
  v30 = 0;
  v62[0] = *((unsigned __int16 **)this + 3);
  LODWORD(v62[1]) = *((_DWORD *)this + 5);
  v63 = (unsigned __int64 *)*((_QWORD *)this + 5);
  v64 = v29;
  HIDWORD(v62[1]) = *((_DWORD *)this + 8);
  pv = 0LL;
  v31 = (PWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pv);
  if ( PathAllocCombine(*((PCWSTR *)this + 7), v28 + 22, 1u, v31) >= 0 )
    v30 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, unsigned __int16 **, WCHAR *, unsigned __int64 **))(**((_QWORD **)this + 9) + 24LL))(
            *((_QWORD *)this + 9),
            pv,
            v62,
            v28,
            v14);
  if ( pv )
    LocalFree(pv);
  v4 = 0;
  if ( v30 != -2147467263 )
    return v30;
  return v4;
}
