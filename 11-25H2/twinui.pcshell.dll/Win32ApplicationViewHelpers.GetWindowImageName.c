/*
 * XREFs of ?GetWindowImageName@Win32ApplicationViewHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUHWND__@@@Z
 * Callers:
 *     ?GetApplicationViewImageName@Win32ApplicationViewHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIWin32ApplicationView@@@Z
 * Callees:
 *     ??$?0V_lambda_c9e6b286004cfa29dd84f46700aaa2e8_@@X@?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@V_lambda_c9e6b286004cfa29dd84f46700aaa2e8_@@@Z
 *     ??0?$initializer_list@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@@std@@QEAA@PEBV?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@1@0@Z
 *     ??1?$function@$$A6A_NJ@Z@wistd@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
LPVOID *__fastcall Win32ApplicationViewHelpers::GetWindowImageName(LPVOID *a1, HWND a2)
{
  char *v3; // rdi
  __int64 v5; // rax
  char *v6; // rsi
  __int64 v7; // rsi
  __int64 v8; // r13
  _WORD *v9; // rax
  const char *v10; // r9
  _WORD *v11; // rbx
  size_t v12; // rsi
  __int64 v13; // rcx
  int v14; // esi
  __int64 v15; // r15
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // r13
  int v19; // eax
  int v20; // [rsp+20h] [rbp-E0h]
  _WORD *v21; // [rsp+30h] [rbp-D0h] BYREF
  DWORD dwProcessId; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+48h] [rbp-B8h]
  int v25; // [rsp+50h] [rbp-B0h] BYREF
  char *v26; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 *v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  __int128 v29; // [rsp+70h] [rbp-90h] BYREF
  LPVOID *v30; // [rsp+80h] [rbp-80h]
  char *v31; // [rsp+88h] [rbp-78h]
  char v32; // [rsp+90h] [rbp-70h] BYREF
  __int64 v33; // [rsp+98h] [rbp-68h] BYREF
  char v34[120]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE Src[512]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  v30 = a1;
  *a1 = 0LL;
  v24 = 1;
  dwProcessId = 0;
  if ( !GetWindowThreadProcessId(a2, &dwProcessId) )
  {
    return a1;
  }
  v3 = (char *)OpenProcess(0x1000u, 0, dwProcessId);
  v31 = v3;
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v25 = 0;
    v26 = v3;
    v29 = *(_OWORD *)std::initializer_list<std::vector<Windows::UI::Color>>::initializer_list<std::vector<Windows::UI::Color>>(
                       &v33,
                       (__int64)&v26,
                       (__int64)&v25);
    v15 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(
            (__int64)v34,
            &v29);
    v21 = 0LL;
    memset_0(Src, 0, sizeof(Src));
    v23 = 0LL;
    v27 = &v23;
    v28 = 256LL;
    *(_QWORD *)&v29 = Src;
    v16 = *(_QWORD *)(v15 + 112);
    if ( !v16 )
    {
      __fastfail(7u);
    }
    v14 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *, unsigned __int64 **))(*(_QWORD *)v16 + 32LL))(
            v16,
            &v29,
            &v28,
            &v27);
    if ( v14 >= 0 )
    {
      v17 = v23;
      if ( v23 <= 0x100 )
      {
        v5 = 0x7FFFFFFFLL;
        v6 = Src;
        if ( v23 - 1 >= 0x7FFFFFFF || (v5 = v23 - 1, v23 != 1) )
        {
          do
          {
            if ( !*(_WORD *)v6 )
            {
              break;
            }
            v6 += 2;
            --v5;
          }
          while ( v5 );
        }
        v7 = (v6 - Src) >> 1;
        v8 = v7;
        if ( v23 )
        {
          v8 = v23 - 1;
        }
        v9 = CoTaskMemAlloc(2 * v8 + 2);
        v11 = v9;
        if ( v9 )
        {
          v12 = 2 * v7;
          if ( v12 )
          {
            if ( 2 * v8 + 2 < v12 )
            {
              memset_0(v9, 0, 2 * v8 + 2);
              *(_DWORD *)_o__errno() = 34;
              invalid_parameter_noinfo();
            }
            else
            {
              memcpy_0(v9, Src, v12);
            }
          }
          v11[v12 / 2] = 0;
          v11[v8] = 0;
LABEL_16:
          if ( a1 == (LPVOID *)&v32 )
          {
            if ( v11 )
            {
              CoTaskMemFree(v11);
            }
          }
          else
          {
            if ( *a1 )
            {
              wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*a1);
            }
            *a1 = v11;
          }
          v13 = *(_QWORD *)(v15 + 112);
          if ( v13 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
          }
          v14 = 0;
        }
        else
        {
          v21 = 0LL;
          v14 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            367LL,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
            (const char *)0x8007000ELL);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v21);
          wistd::function<bool (long)>::~function<bool (long)>(v15);
        }
        goto LABEL_23;
      }
      while ( 1 )
      {
        v18 = v17;
        v19 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
                (LPVOID *)&v21,
                0LL,
                v17 - 1,
                v10);
        v14 = v19;
        if ( v19 < 0 )
        {
          break;
        }
        v11 = v21;
        v14 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
                v15,
                v21,
                v18,
                &v23);
        if ( v14 < 0 )
        {
          goto LABEL_42;
        }
        v17 = v23;
        if ( v23 <= v18 )
        {
          goto LABEL_16;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        378LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
        (const char *)(unsigned int)v19);
    }
LABEL_42:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v21);
    wistd::function<bool (long)>::~function<bool (long)>(v15);
LABEL_23:
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        30LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\Win32ApplicationViewHelpers.h",
        (const char *)(unsigned int)v14,
        v20);
    }
    if ( !*a1 )
    {
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        31LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\Win32ApplicationViewHelpers.h",
        v10);
    }
  }
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v3);
  }
  return a1;
}
