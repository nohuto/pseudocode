/*
 * XREFs of ?GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z @ 0x1805E60DC
 * Callers:
 *     ??$SetProgIdAndHashUCC@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z @ 0x1805DF84C (--$SetProgIdAndHashUCC@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z.c)
 *     ?GetMachineID@@YAJPEAUIMigrationContext@@PEAPEAG@Z @ 0x1805E5D04 (-GetMachineID@@YAJPEAUIMigrationContext@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E3AB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116AF0 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180116BA4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180121568 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18012158C (--0last_error_context@wil@@QEAA@XZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18022E6D0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180276D80 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?make_bstr_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180281664 (-make_bstr_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$.c)
 *     memmove_0 @ 0x1805E6FC0 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetOfflineRegLocationSubKey(
        HKEY a1,
        const unsigned __int16 *a2,
        struct IMigrationContext *a3,
        char **a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int v13; // eax
  __int64 (__fastcall *v14)(struct IMigrationContext *, BSTR, BSTR *); // r14
  BSTR *bstr_nothrow; // rax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  unsigned __int64 v19; // rbx
  _WORD *v20; // rsi
  unsigned __int64 v21; // rdi
  unsigned __int64 v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // eax
  void *v27; // [rsp+20h] [rbp-49h] BYREF
  unsigned __int64 v28; // [rsp+28h] [rbp-41h]
  __int64 v29; // [rsp+30h] [rbp-39h]
  void *v30[3]; // [rsp+38h] [rbp-31h] BYREF
  void *v31; // [rsp+50h] [rbp-19h] BYREF
  __int64 v32; // [rsp+58h] [rbp-11h]
  __int64 v33; // [rsp+60h] [rbp-9h]
  wchar_t *Str[3]; // [rsp+68h] [rbp-1h] BYREF
  BSTR v35[8]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  __int16 v37; // [rsp+D0h] [rbp+67h] BYREF
  BSTR bstrString; // [rsp+E0h] [rbp+77h] BYREF

  *a4 = 0LL;
  v37 = 0;
  if ( (*(int (__fastcall **)(struct IMigrationContext *, __int16 *))(*(_QWORD *)a3 + 152LL))(a3, &v37) < 0 || v37 != -1 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v31);
  v32 = -1LL;
  v33 = -1LL;
  v31 = 0LL;
  if ( a1 != HKEY_LOCAL_MACHINE )
  {
    v10 = _AllocString<CTCoAllocPolicy>(v9, v8, L"HKCU", (char **)&v31);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 79LL;
      goto LABEL_9;
    }
LABEL_10:
    memset(v30, 0, sizeof(v30));
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            v30,
            (wchar_t *)L"%s\\%s",
            v31,
            a2);
    v11 = v13;
    if ( v13 >= 0 )
    {
      bstrString = 0LL;
      v14 = *(__int64 (__fastcall **)(struct IMigrationContext *, BSTR, BSTR *))(*(_QWORD *)a3 + 168LL);
      bstr_nothrow = wil::make_bstr_nothrow(v35, (const OLECHAR *)v30[0]);
      v11 = v14(a3, *bstr_nothrow, &bstrString);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(v35);
      if ( (v11 & 0x80000000) == 0 )
      {
        v27 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &v27,
                (__int64)bstrString,
                0xFFFFFFFFFFFFFFFFuLL);
        v11 = v16;
        if ( v16 >= 0 )
        {
          memset(Str, 0, sizeof(Str));
          if ( a1 == HKEY_LOCAL_MACHINE )
          {
            v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (LPVOID *)Str,
                    (__int64)L"HKLM\\",
                    0xFFFFFFFFFFFFFFFFuLL);
            v11 = v17;
            if ( v17 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xAA,
                (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
                (const char *)(unsigned int)v17);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)Str);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v27);
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&bstrString);
              goto LABEL_12;
            }
          }
          else
          {
            v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (LPVOID *)Str,
                    (__int64)L"HKU\\",
                    0xFFFFFFFFFFFFFFFFuLL);
            v11 = v18;
            if ( v18 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xAE,
                (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
                (const char *)(unsigned int)v18);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)Str);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v27);
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&bstrString);
              goto LABEL_12;
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v27);
          v19 = 0LL;
          v20 = v27;
          v21 = v28;
          if ( !v28 )
            goto LABEL_27;
          do
          {
            if ( !wcschr(Str[0], v20[v19]) )
              break;
            ++v19;
          }
          while ( v19 < v21 );
          if ( v19 )
          {
            v22 = v21 - v19;
            memmove_0(v20, &v20[v19], 2 * v22 + 2);
            v28 = v22;
          }
          else
          {
LABEL_27:
            MicrosoftTelemetryAssertTriggeredNoArgs();
          }
          v25 = _AllocString<CTCoAllocPolicy>(v24, v23, v20, a4);
          v11 = v25;
          if ( v25 >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)Str);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v27);
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&bstrString);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v30);
            v11 = 0;
            goto LABEL_31;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB4,
            (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
            (const char *)(unsigned int)v25);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)Str);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v27);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&bstrString);
          goto LABEL_12;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA3,
          (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
          (const char *)(unsigned int)v16);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v27);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&bstrString);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9F,
          (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
          (const char *)v11);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&bstrString);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B,
        (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v13);
    }
LABEL_12:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v30);
    goto LABEL_31;
  }
  v10 = _AllocString<CTCoAllocPolicy>(v9, v8, L"HKLM", (char **)&v31);
  v11 = v10;
  if ( v10 >= 0 )
    goto LABEL_10;
  v12 = 75LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
    (const char *)(unsigned int)v10);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x97,
    (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
    (const char *)v11);
LABEL_31:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v31);
  return v11;
}
