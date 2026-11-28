/*
 * XREFs of ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x180053FF4
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800DD6B4 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 * Callees:
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x1800556A0 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z @ 0x1800557F4 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_1800557F4.c)
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x180055D84 (-ToString@GridWorkspaceWorker@@QEBA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x18005A7BC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
wil *__fastcall DesktopData::GetDesktopKey(wil *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 i; // r15
  __int64 v6; // rsi
  int v7; // r14d
  __int16 *v8; // rcx
  unsigned __int64 v10; // rdx
  _WORD *v11; // rax
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  _WORD *v14; // rax
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  _WORD *v17; // r8
  __int64 v18; // r9
  __int16 v19; // ax
  _WORD *v20; // rax
  signed __int64 v21; // r9
  __int16 v22; // ax
  char *v23; // rdx
  __int64 v24; // r8
  unsigned __int64 v25; // rcx
  char *v26; // rax
  int v27; // [rsp+20h] [rbp-50h]
  int v28; // [rsp+20h] [rbp-50h]
  void **v29; // [rsp+30h] [rbp-40h] BYREF
  __int128 v30; // [rsp+38h] [rbp-38h]
  int v31; // [rsp+48h] [rbp-28h]
  __int64 v32; // [rsp+50h] [rbp-20h]
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v4 = 13LL * a2[1];
  wil::make_cotaskmem_string_nothrow(a1, 0LL, v4);
  v27 = 1;
  if ( *(_QWORD *)a1 && a2[1] )
  {
    for ( i = 0LL; i < a2[1]; ++i )
    {
      if ( i )
      {
        if ( v4 - 1 > 0x7FFFFFFE )
          goto LABEL_32;
        v13 = v4;
        v14 = *(_WORD **)a1;
        do
        {
          if ( !*v14 )
            break;
          ++v14;
          --v13;
        }
        while ( v13 );
        v15 = v13 ? v4 - v13 : 0LL;
        if ( !v13 )
          goto LABEL_32;
        v25 = v4 - v15;
        v23 = (char *)(*(_QWORD *)a1 + 2 * v15);
        if ( v4 != v15 )
        {
          v24 = 2147483646LL;
          v21 = (char *)L"|" - v23;
          do
          {
            if ( !v24 )
              break;
            v22 = *(_WORD *)&v23[v21];
            if ( !v22 )
              break;
            *(_WORD *)v23 = v22;
            v23 += 2;
            --v24;
            --v25;
          }
          while ( v25 );
        }
        v26 = v23 - 2;
        if ( v25 )
          v26 = v23;
        *(_WORD *)v26 = 0;
        if ( !v25 )
        {
LABEL_32:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(a1);
          return a1;
        }
      }
      v6 = 0LL;
      if ( i >= a2[1] )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL,
          v27);
        v7 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17,
          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL,
          v28);
      }
      else
      {
        v6 = *(_QWORD *)(*a2 + 8 * i);
        v7 = 0;
      }
      if ( v7 >= 0 )
      {
        v30 = *(_OWORD *)(v6 + 8);
        v31 = *(_DWORD *)(v6 + 24);
        v29 = &GridWorkspaceWorker::`vftable';
        v32 = *(_QWORD *)(v6 + 32);
        GridWorkspaceWorker::ToString(&v29, &pv);
        v8 = (__int16 *)pv;
        if ( !pv )
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(a1);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
          return a1;
        }
        if ( v4 - 1 > 0x7FFFFFFE )
          goto LABEL_56;
        v10 = v4;
        v11 = *(_WORD **)a1;
        do
        {
          if ( !*v11 )
            break;
          ++v11;
          --v10;
        }
        while ( v10 );
        v12 = v10 ? v4 - v10 : 0LL;
        if ( !v10 )
          goto LABEL_56;
        v16 = v4 - v12;
        v17 = (_WORD *)(*(_QWORD *)a1 + 2 * v12);
        if ( v4 != v12 )
        {
          v18 = 2147483646LL;
          do
          {
            if ( !v18 )
              break;
            v19 = *v8;
            if ( !*v8 )
              break;
            ++v8;
            *v17++ = v19;
            --v18;
            --v16;
          }
          while ( v16 );
        }
        v20 = v17 - 1;
        if ( v16 )
          v20 = v17;
        *v20 = 0;
        v8 = (__int16 *)pv;
        if ( !v16 )
        {
LABEL_56:
          if ( *(_QWORD *)a1 )
          {
            wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*(LPVOID *)a1);
            v8 = (__int16 *)pv;
          }
          *(_QWORD *)a1 = 0LL;
          if ( v8 )
            CoTaskMemFree(v8);
          return a1;
        }
        if ( pv )
          CoTaskMemFree(pv);
      }
    }
  }
  return a1;
}
