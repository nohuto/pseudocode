/*
 * XREFs of ??$QueryFullProcessImageNameW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEAXKAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z
 * Callers:
 *     ?evaluate@_tip_StartMenuInvokeTest@@QEAAXXZ
 *     ?TryGetProcessExePathAndAppId@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@I@Z
 *     ?TryGetProcessImageName@SnapTipTestHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z
 *     ?TryGetProcessImagePath@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAX@Z
 * Callees:
 *     ??$?0V_lambda_c9e6b286004cfa29dd84f46700aaa2e8_@@X@?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@V_lambda_c9e6b286004cfa29dd84f46700aaa2e8_@@@Z
 *     ??0?$initializer_list@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@@std@@QEAA@PEBV?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@1@0@Z
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::QueryFullProcessImageNameW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
        __int64 a1,
        __int64 a2,
        LPVOID *a3)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  int v6; // edi
  const char *v7; // r9
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  char *v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // r15
  _WORD *v13; // rax
  _WORD *v14; // rbx
  size_t v15; // rdi
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v20; // r14
  int v21; // eax
  _WORD *v22; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  int v24[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 *v26; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v28; // [rsp+70h] [rbp-90h] BYREF
  char v29; // [rsp+80h] [rbp-80h] BYREF
  __int64 v30; // [rsp+88h] [rbp-78h] BYREF
  char v31[120]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE Src[512]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+258h]

  v25 = a1;
  v24[0] = 0;
  v28 = *(_OWORD *)std::initializer_list<std::vector<Windows::UI::Color>>::initializer_list<std::vector<Windows::UI::Color>>(
                     &v30,
                     (__int64)&v25,
                     (__int64)v24);
  v4 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(
         (__int64)v31,
         &v28);
  v22 = 0LL;
  memset_0(Src, 0, sizeof(Src));
  v23 = 0LL;
  v26 = &v23;
  v27 = 256LL;
  *(_QWORD *)&v28 = Src;
  v5 = *(_QWORD *)(v4 + 112);
  if ( !v5 )
  {
    __fastfail(7u);
  }
  v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *, unsigned __int64 **))(*(_QWORD *)v5 + 32LL))(
         v5,
         &v28,
         &v27,
         &v26);
  if ( v6 < 0 )
  {
    goto LABEL_21;
  }
  v8 = v23;
  if ( v23 > 0x100 )
  {
    while ( 1 )
    {
      v20 = v8;
      v21 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
              (LPVOID *)&v22,
              0LL,
              v8 - 1,
              v7);
      v6 = v21;
      if ( v21 < 0 )
      {
        break;
      }
      v14 = v22;
      v6 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(v4, v22, v20, &v23);
      if ( v6 < 0 )
      {
        goto LABEL_21;
      }
      v8 = v23;
      if ( v23 <= v20 )
      {
        goto LABEL_15;
      }
    }
    v16 = (unsigned int)v21;
    v17 = 378LL;
    goto LABEL_20;
  }
  v9 = 0x7FFFFFFFLL;
  v10 = Src;
  if ( v23 - 1 >= 0x7FFFFFFF || (v9 = v23 - 1, v23 != 1) )
  {
    do
    {
      if ( !*(_WORD *)v10 )
      {
        break;
      }
      v10 += 2;
      --v9;
    }
    while ( v9 );
  }
  v11 = (v10 - Src) >> 1;
  v12 = v11;
  if ( v23 )
  {
    v12 = v23 - 1;
  }
  v13 = CoTaskMemAlloc(2 * v12 + 2);
  v14 = v13;
  if ( !v13 )
  {
    v22 = 0LL;
    v6 = -2147024882;
    v16 = 2147942414LL;
    v17 = 367LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)v16);
LABEL_21:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v22);
    wistd::function<bool (long)>::~function<bool (long)>(v4);
    return (unsigned int)v6;
  }
  v15 = 2 * v11;
  if ( v15 )
  {
    if ( 2 * v12 + 2 < v15 )
    {
      memset_0(v13, 0, 2 * v12 + 2);
      *(_DWORD *)_o__errno() = 34;
      invalid_parameter_noinfo();
    }
    else
    {
      memcpy_0(v13, Src, v15);
    }
  }
  v14[v15 / 2] = 0;
  v14[v12] = 0;
LABEL_15:
  if ( a3 == (LPVOID *)&v29 )
  {
    if ( v14 )
    {
      CoTaskMemFree(v14);
    }
  }
  else
  {
    if ( *a3 )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*a3);
    }
    *a3 = v14;
  }
  v18 = *(_QWORD *)(v4 + 112);
  if ( v18 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18);
  }
  return 0;
}
