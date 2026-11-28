/*
 * XREFs of ??R_lambda_1_@?2??DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@7@K@Z@QEBAJ0PEAUHKEY__@@@Z @ 0x180137218
 * Callers:
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180136B24 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18002E810 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180065B38 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$0A@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_W_K@Z @ 0x18007C4C0 (--$_Construct@$0A@_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_W_K@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800BC4F8 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18010D0B4 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18017B6BC (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall `Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey'::`3'::_lambda_1_::operator()(
        __int64 *a1,
        __int128 *a2,
        HKEY a3)
{
  DWORD i; // esi
  WCHAR *v7; // rax
  LSTATUS v8; // eax
  signed int v9; // ecx
  DWORD v10; // eax
  WCHAR *v11; // rax
  LPBYTE v12; // rbx
  LSTATUS v13; // eax
  const struct std::nothrow_t *v14; // rdx
  __int64 v15; // rdi
  bool v16; // zf
  bool v17; // sf
  char v18; // of
  __int128 v19; // xmm1
  __int64 v20; // rcx
  const struct std::nothrow_t *v21; // rdx
  __int64 v22; // rcx
  const struct std::nothrow_t *v24; // rdx
  unsigned int v25; // [rsp+20h] [rbp-99h]
  DWORD cchValueName; // [rsp+40h] [rbp-79h] BYREF
  DWORD cbData; // [rsp+44h] [rbp-75h] BYREF
  DWORD Type; // [rsp+48h] [rbp-71h] BYREF
  LPBYTE lpData; // [rsp+50h] [rbp-69h] BYREF
  DWORD v30; // [rsp+58h] [rbp-61h] BYREF
  __int128 v31; // [rsp+60h] [rbp-59h] BYREF
  int v32[4]; // [rsp+70h] [rbp-49h] BYREF
  __int128 v33; // [rsp+80h] [rbp-39h] BYREF
  __int128 v34; // [rsp+90h] [rbp-29h] BYREF
  __int128 v35; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v36; // [rsp+C0h] [rbp+7h]
  __int64 v37; // [rsp+C8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  for ( i = 0; ; ++i )
  {
    cchValueName = 260;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    std::wstring::_Construct<0,wchar_t>((__int64 *)&v35, 0, 0x104uLL);
    Type = 0;
    cbData = 0;
    v7 = (WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v35);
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
      std::wstring::resize((__int64)&v35, v10 + 1);
    }
    std::make_unique<unsigned char [0],0>(&lpData, cbData);
    v11 = (WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v35);
    v12 = lpData;
    v13 = RegEnumValueW(a3, i, v11, &cchValueName, 0LL, &Type, lpData, &cbData);
    LODWORD(v15) = v13;
    v18 = 0;
    v16 = v13 == 0;
    v17 = v13 < 0;
    if ( v13 )
      goto LABEL_21;
    std::wstring::resize((__int64)&v35, cchValueName);
    v15 = *a1;
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      &v31,
      (__int64)v12,
      cbData);
    v30 = Type;
    v19 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v35);
    *(_OWORD *)v32 = v31;
    v33 = v19;
    v34 = *a2;
    v20 = *(_QWORD *)(v15 + 56);
    if ( !v20 )
    {
      std::_Xbad_function_call();
      __debugbreak();
LABEL_21:
      if ( !(v17 ^ v18 | v16) )
        LODWORD(v15) = (unsigned __int16)v13 | 0x80070000;
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&lpData, v14);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v35);
      return (unsigned int)v15;
    }
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int128 *, __int128 *, DWORD *, int *))(*(_QWORD *)v20 + 16LL))(
            v20,
            &v34,
            &v33,
            &v30,
            v32) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x833,
        (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)0x8007065BLL);
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&lpData, v24);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v35);
      return 2147944027LL;
    }
    std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&lpData, v21);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v35);
  }
  if ( v8 != 259 )
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)0x80A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)(unsigned int)v8,
      v25);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v35) )
    std::wstring::_Deallocate_for_capacity(v22, v35, v37);
  return 0LL;
}
