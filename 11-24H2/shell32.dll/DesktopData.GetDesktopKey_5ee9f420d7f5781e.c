/*
 * XREFs of ?GetDesktopKey@DesktopData@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBV?$SimpleList@VGridWorkspaceWorker@@@@@Z
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToString@GridWorkspaceWorker@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
wil *__fastcall DesktopData::GetDesktopKey(wil *a1, _QWORD *a2, __int64 a3, const char *a4)
{
  unsigned __int64 v6; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 i; // r15
  __int64 v10; // rsi
  int v11; // r14d
  __int16 *v12; // rcx
  unsigned __int64 v14; // rdx
  _WORD *v15; // rax
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rcx
  _WORD *v18; // rax
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rdx
  __int16 v21; // ax
  _WORD *v22; // rax
  __int16 v23; // ax
  char *v24; // rdx
  unsigned __int64 v25; // rcx
  char *v26; // rax
  void **v27; // [rsp+30h] [rbp-40h] BYREF
  __int128 v28; // [rsp+38h] [rbp-38h]
  int v29; // [rsp+48h] [rbp-28h]
  __int64 v30; // [rsp+50h] [rbp-20h]
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v6 = 13LL * a2[1];
  wil::make_cotaskmem_string_nothrow(a1, 0LL, v6, a4);
  if ( *(_QWORD *)a1 && a2[1] )
  {
    for ( i = 0LL; i < a2[1]; ++i )
    {
      if ( i )
      {
        if ( v6 - 1 > 0x7FFFFFFE )
        {
          goto LABEL_32;
        }
        v17 = v6;
        v18 = *(_WORD **)a1;
        do
        {
          if ( !*v18 )
          {
            break;
          }
          ++v18;
          --v17;
        }
        while ( v17 );
        v19 = v17 ? v6 - v17 : 0LL;
        if ( !v17 )
        {
          goto LABEL_32;
        }
        v25 = v6 - v19;
        v24 = (char *)(*(_QWORD *)a1 + 2 * v19);
        if ( v6 != v19 )
        {
          v7 = 2147483646LL;
          v8 = (char *)L"|" - v24;
          do
          {
            if ( !v7 )
            {
              break;
            }
            v23 = *(_WORD *)&v24[v8];
            if ( !v23 )
            {
              break;
            }
            *(_WORD *)v24 = v23;
            v24 += 2;
            --v7;
            --v25;
          }
          while ( v25 );
        }
        v26 = v24 - 2;
        if ( v25 )
        {
          v26 = v24;
        }
        *(_WORD *)v26 = 0;
        if ( !v25 )
        {
LABEL_32:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=((void **)a1);
          return a1;
        }
      }
      v10 = 0LL;
      if ( i >= a2[1] )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          82LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
        v11 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          23LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
      }
      else
      {
        v10 = *(_QWORD *)(*a2 + 8 * i);
        v11 = 0;
      }
      if ( v11 >= 0 )
      {
        v28 = *(_OWORD *)(v10 + 8);
        v29 = *(_DWORD *)(v10 + 24);
        v27 = &GridWorkspaceWorker::`vftable';
        v30 = *(_QWORD *)(v10 + 32);
        GridWorkspaceWorker::ToString((__int64)&v27, (wil *)&pv, v7, (const char *)v8);
        v12 = (__int16 *)pv;
        if ( !pv )
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=((void **)a1);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
          return a1;
        }
        if ( v6 - 1 > 0x7FFFFFFE )
        {
          goto LABEL_56;
        }
        v14 = v6;
        v15 = *(_WORD **)a1;
        do
        {
          if ( !*v15 )
          {
            break;
          }
          ++v15;
          --v14;
        }
        while ( v14 );
        v16 = v14 ? v6 - v14 : 0LL;
        if ( !v14 )
        {
          goto LABEL_56;
        }
        v20 = v6 - v16;
        v7 = *(_QWORD *)a1 + 2 * v16;
        if ( v6 != v16 )
        {
          v8 = 2147483646LL;
          do
          {
            if ( !v8 )
            {
              break;
            }
            v21 = *v12;
            if ( !*v12 )
            {
              break;
            }
            ++v12;
            *(_WORD *)v7 = v21;
            v7 += 2LL;
            --v8;
            --v20;
          }
          while ( v20 );
        }
        v22 = (_WORD *)(v7 - 2);
        if ( v20 )
        {
          v22 = (_WORD *)v7;
        }
        *v22 = 0;
        v12 = (__int16 *)pv;
        if ( !v20 )
        {
LABEL_56:
          if ( *(_QWORD *)a1 )
          {
            wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*(LPVOID *)a1);
            v12 = (__int16 *)pv;
          }
          *(_QWORD *)a1 = 0LL;
          if ( v12 )
          {
            CoTaskMemFree(v12);
          }
          return a1;
        }
        if ( pv )
        {
          CoTaskMemFree(pv);
        }
      }
    }
  }
  return a1;
}
