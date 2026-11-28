/*
 * XREFs of ??R_lambda_1_@?2??DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@7@K@Z@QEBAJ0PEAUHKEY__@@@Z @ 0x1801A5620
 * Callers:
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180120C20 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180023F48 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007A14C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??$_Construct@$0A@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_W_K@Z @ 0x1800BA890 (--$_Construct@$0A@_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_W_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180108130 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1801E87A0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall `Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey'::`3'::_lambda_1_::operator()(
        __int64 *a1,
        __int128 *a2,
        HKEY a3)
{
  DWORD i; // edi
  WCHAR *v7; // r8
  LSTATUS v8; // eax
  signed int v9; // ecx
  DWORD v10; // eax
  DWORD v11; // ebx
  void *lpData; // rsi
  WCHAR *v13; // r8
  LSTATUS v14; // eax
  const struct std::nothrow_t *v15; // rdx
  __int64 v16; // rbx
  bool v17; // zf
  bool v18; // sf
  char v19; // of
  LPWSTR *v20; // rax
  __int64 v21; // rcx
  const struct std::nothrow_t *v22; // rdx
  unsigned int lpReserved; // [rsp+20h] [rbp-99h]
  DWORD cchValueName; // [rsp+40h] [rbp-79h] BYREF
  DWORD cbData; // [rsp+44h] [rbp-75h] BYREF
  DWORD Type; // [rsp+48h] [rbp-71h] BYREF
  DWORD v28; // [rsp+50h] [rbp-69h] BYREF
  void *v29; // [rsp+58h] [rbp-61h] BYREF
  __int128 v30; // [rsp+60h] [rbp-59h]
  __int128 v31; // [rsp+70h] [rbp-49h] BYREF
  int v32[4]; // [rsp+80h] [rbp-39h] BYREF
  __int128 v33; // [rsp+90h] [rbp-29h] BYREF
  __int128 v34; // [rsp+A0h] [rbp-19h] BYREF
  LPWSTR lpValueName[2]; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v36; // [rsp+C0h] [rbp+7h]
  unsigned __int64 v37; // [rsp+C8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  for ( i = 0; ; ++i )
  {
    cchValueName = 260;
    *(_OWORD *)lpValueName = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    std::wstring::_Construct<0,wchar_t>(lpValueName, 0, 0x104uLL);
    Type = 0;
    cbData = 0;
    v7 = (WCHAR *)lpValueName;
    if ( v37 > 7 )
      v7 = lpValueName[0];
    v8 = RegEnumValueW(a3, i, v7, &cchValueName, 0LL, &Type, 0LL, &cbData);
    if ( v8 != 234 )
    {
      v9 = v8 > 0 ? (unsigned __int16)v8 | 0x80070000 : v8;
      if ( v9 < 0 )
        break;
    }
    v10 = cchValueName;
    if ( cchValueName < 0x104 )
    {
      cchValueName = 260;
    }
    else
    {
      ++cchValueName;
      std::wstring::resize(lpValueName, v10 + 1);
    }
    v11 = cbData;
    lpData = operator new[](cbData);
    memset_0(lpData, 0, v11);
    v29 = lpData;
    v13 = (WCHAR *)lpValueName;
    if ( v37 > 7 )
      v13 = lpValueName[0];
    v14 = RegEnumValueW(a3, i, v13, &cchValueName, 0LL, &Type, (LPBYTE)lpData, &cbData);
    LODWORD(v16) = v14;
    v19 = 0;
    v17 = v14 == 0;
    v18 = v14 < 0;
    if ( v14 )
      goto LABEL_25;
    std::wstring::resize(lpValueName, cchValueName);
    v16 = *a1;
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      &v31,
      (__int64)lpData,
      cbData);
    v20 = lpValueName;
    if ( v37 > 7 )
      v20 = (LPWSTR *)lpValueName[0];
    *(_QWORD *)&v30 = v20;
    *((_QWORD *)&v30 + 1) = v36;
    *(_OWORD *)v32 = v31;
    v33 = v30;
    v34 = *a2;
    v28 = Type;
    v21 = *(_QWORD *)(v16 + 56);
    if ( !v21 )
    {
      std::_Xbad_function_call();
      __debugbreak();
LABEL_25:
      if ( !(v18 ^ v19 | v17) )
        LODWORD(v16) = (unsigned __int16)v14 | 0x80070000;
LABEL_27:
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v29, v15);
      std::wstring::_Tidy_deallocate((__int64)lpValueName);
      return (unsigned int)v16;
    }
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int128 *, __int128 *, DWORD *, int *))(*(_QWORD *)v21 + 16LL))(
            v21,
            &v34,
            &v33,
            &v28,
            v32) )
    {
      LODWORD(v16) = -2147023269;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x833,
        (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)0x8007065BLL);
      goto LABEL_27;
    }
    operator delete(lpData, v22);
    std::wstring::_Tidy_deallocate((__int64)lpValueName);
  }
  if ( v8 != 259 )
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)0x80A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)(unsigned int)v8,
      lpReserved);
  std::wstring::_Tidy_deallocate((__int64)lpValueName);
  return 0LL;
}
