/*
 * XREFs of ?IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800303F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180030F2C (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     _Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_2_::_lambda_1_::operator() @ 0x1800311D8 (_Microsoft--Diagnostics--TelemetryProtocolFilterDef--IsSatisfied_--_2_--_lambda_1_--operator().c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180048850 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180065B38 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18008BC48 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800A1C30 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800A2F24 (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AVResult@Filters@23@JU-$optional@.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800BC4D8 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801341A0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018C010 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x18019D63C (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
int *__fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied(__int64 a1, int *a2)
{
  int v4; // r14d
  int v5; // r13d
  const WCHAR *v6; // rax
  unsigned __int32 v7; // eax
  int v8; // eax
  const WCHAR *v9; // rax
  unsigned __int32 v10; // eax
  __int64 v11; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  void *v15; // rbx
  const WCHAR *v16; // rax
  unsigned __int32 v17; // eax
  __int64 ValueFromRegKeyQueryResult; // rax
  __int64 v19; // rcx
  size_t v20; // rax
  int v21; // r9d
  size_t v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned int v27; // eax
  const struct std::nothrow_t *v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rdx
  int v36; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-258h]
  unsigned int phkResulta; // [rsp+20h] [rbp-258h]
  unsigned int phkResultb; // [rsp+20h] [rbp-258h]
  int v40; // [rsp+50h] [rbp-228h] BYREF
  DWORD Type; // [rsp+54h] [rbp-224h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-220h] BYREF
  DWORD cbData; // [rsp+60h] [rbp-218h] BYREF
  int v44; // [rsp+64h] [rbp-214h] BYREF
  unsigned int v45; // [rsp+68h] [rbp-210h]
  void *v46; // [rsp+70h] [rbp-208h] BYREF
  _OWORD v47[2]; // [rsp+78h] [rbp-200h] BYREF
  char v48; // [rsp+98h] [rbp-1E0h]
  size_t Size[2]; // [rsp+A0h] [rbp-1D8h] BYREF
  __int128 v50; // [rsp+B0h] [rbp-1C8h] BYREF
  unsigned int v51; // [rsp+C0h] [rbp-1B8h]
  int v52; // [rsp+C4h] [rbp-1B4h]
  int v53; // [rsp+C8h] [rbp-1B0h]
  int v54; // [rsp+CCh] [rbp-1ACh]
  unsigned int v55; // [rsp+D0h] [rbp-1A8h]
  int v56; // [rsp+D4h] [rbp-1A4h]
  int v57; // [rsp+D8h] [rbp-1A0h]
  int v58; // [rsp+DCh] [rbp-19Ch]
  int *v59; // [rsp+E0h] [rbp-198h]
  _BYTE v60[8]; // [rsp+E8h] [rbp-190h] BYREF
  __int128 v61; // [rsp+F0h] [rbp-188h] BYREF
  __int128 v62; // [rsp+100h] [rbp-178h] BYREF
  __int128 v63; // [rsp+110h] [rbp-168h] BYREF
  __int128 v64; // [rsp+120h] [rbp-158h] BYREF
  __int128 v65; // [rsp+130h] [rbp-148h] BYREF
  __int128 v66; // [rsp+140h] [rbp-138h] BYREF
  const WCHAR *v67; // [rsp+150h] [rbp-128h]
  __int64 v68; // [rsp+158h] [rbp-120h]
  __int128 v69; // [rsp+160h] [rbp-118h]
  __int128 v70; // [rsp+170h] [rbp-108h]
  __int128 v71; // [rsp+180h] [rbp-F8h]
  __int128 v72; // [rsp+190h] [rbp-E8h]
  const WCHAR *v73; // [rsp+1A0h] [rbp-D8h]
  __int64 v74; // [rsp+1A8h] [rbp-D0h]
  __int128 v75; // [rsp+1B0h] [rbp-C8h]
  __int128 v76; // [rsp+1C0h] [rbp-B8h]
  const WCHAR *v77; // [rsp+1D0h] [rbp-A8h]
  __int64 v78; // [rsp+1D8h] [rbp-A0h]
  __int128 v79; // [rsp+1E0h] [rbp-98h]
  const WCHAR *v80; // [rsp+1F0h] [rbp-88h]
  __int64 v81; // [rsp+1F8h] [rbp-80h]
  __int128 v82; // [rsp+200h] [rbp-78h] BYREF
  __int64 v83; // [rsp+210h] [rbp-68h]
  __int64 v84; // [rsp+218h] [rbp-60h]
  __int128 v85; // [rsp+220h] [rbp-58h] BYREF
  __int128 v86; // [rsp+230h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v59 = a2;
  v40 = 0;
  v44 = 0;
  *(_QWORD *)&v85 = a1;
  *((_QWORD *)&v85 + 1) = a1;
  *(_QWORD *)&v86 = &v40;
  *((_QWORD *)&v86 + 1) = &v44;
  v47[0] = v85;
  v47[1] = v86;
  v4 = 1;
  v48 = 1;
  cbData = 0;
  Type = 0;
  v46 = 0LL;
  v5 = 0;
  v82 = 0LL;
  v83 = 0LL;
  v84 = 7LL;
  LOWORD(v82) = 0;
  hKey = 0LL;
  v6 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 64);
  v7 = RegOpenKeyExW(*(HKEY *)(a1 + 56), v6, 0, 0x20019u, &hKey);
  if ( !v7 )
  {
    if ( !*(_BYTE *)(a1 + 132) )
LABEL_3:
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x7D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
        (const char *)v7,
        phkResult);
    v8 = *(_DWORD *)(a1 + 136);
    if ( v8 == 10 )
    {
      std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 96);
      if ( !v13 && !*(_DWORD *)(a1 + 128) )
      {
        v40 = 1;
        *a2 = 1;
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v82) )
          std::wstring::_Deallocate_for_capacity(v14, v82, v84);
        v83 = 0LL;
        v84 = 7LL;
        LOWORD(v82) = 0;
        if ( hKey )
          RegCloseKey(hKey);
        if ( v48 )
        {
          v48 = 0;
          Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_2_::_lambda_1_::operator()(v47);
        }
        return a2;
      }
    }
    else if ( v8 == 11 )
    {
      v34 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 96);
      if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v34, v35, &LocaleName, 0LL, phkResult) )
      {
        if ( !*(_DWORD *)(a1 + 128) )
        {
          v40 = 0;
          *a2 = 0;
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v82);
          std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v46);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          if ( v48 )
          {
            v48 = 0;
            Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_2_::_lambda_1_::operator()(v47);
          }
          return a2;
        }
      }
    }
    v9 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 96);
    v10 = RegQueryValueExW(hKey, v9, 0LL, 0LL, 0LL, &cbData);
    if ( v10 )
    {
      if ( v10 == 2 )
      {
        if ( *(_DWORD *)(a1 + 136) == 11 || *(_BYTE *)(a1 + 160) )
          v40 = 1;
        else
          v4 = v40;
        *a2 = v4;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v82);
        std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v46);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        if ( v48 )
        {
          v48 = 0;
          Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_2_::_lambda_1_::operator()(v47);
        }
        return a2;
      }
LABEL_9:
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xA4,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
        (const char *)v10,
        phkResulta);
    }
    if ( !*(_BYTE *)(a1 + 132) )
      goto LABEL_9;
    v36 = *(_DWORD *)(a1 + 136);
    if ( v36 == 10 )
    {
      v40 = 1;
      *a2 = 1;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v82);
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v46);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      if ( v48 )
      {
        v48 = 0;
        Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_2_::_lambda_1_::operator()(v47);
      }
      return a2;
    }
    if ( v36 == 11 )
    {
      v40 = 0;
      *a2 = 0;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v82);
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v46);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      if ( v48 )
      {
        v48 = 0;
        Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_2_::_lambda_1_::operator()(v47);
      }
      return a2;
    }
    Size[0] = cbData;
    v15 = operator new[](cbData);
    memset_0(v15, 0, Size[0]);
    v46 = v15;
    v16 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 96);
    v17 = RegQueryValueExW(hKey, v16, 0LL, &Type, (LPBYTE)v15, &cbData);
    if ( v17 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xA9,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
        (const char *)v17,
        phkResultb);
    if ( Type != *(_DWORD *)(a1 + 128) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xAE,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
        (const char *)0x87C52305LL,
        phkResultb);
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      &v50,
      v15);
    ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(&v85);
    std::wstring::operator=(&v82, ValueFromRegKeyQueryResult);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v85) )
      std::wstring::_Deallocate_for_capacity(v19, v85, *((_QWORD *)&v86 + 1));
    if ( Type )
    {
      if ( Type == 1 )
      {
LABEL_78:
        v5 = 1;
        goto LABEL_45;
      }
      if ( Type == 2 )
      {
        v5 = 1;
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(&v82, 1, 0LL);
        goto LABEL_45;
      }
      if ( Type != 3 )
      {
        if ( Type == 4 )
        {
          v5 = 8;
          goto LABEL_45;
        }
        if ( Type != 5 )
        {
          if ( Type != 6 && Type != 7 )
          {
            if ( Type == 11 )
              v5 = 10;
            goto LABEL_45;
          }
          goto LABEL_78;
        }
      }
    }
    v5 = 14;
LABEL_45:
    v20 = **(_QWORD **)(a1 + 144);
    Size[0] = v20;
    v21 = v40;
    while ( !*(_BYTE *)(v20 + 25) )
    {
      v22 = v20 + 32;
      if ( Type == 2 )
      {
        v85 = 0LL;
        v86 = 0uLL;
        v23 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v22);
        std::wstring::_Construct<2,wchar_t const *>(&v85, v23, *(_QWORD *)(v24 + 16));
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(&v85, 1, 0LL);
        *(_QWORD *)&v69 = &LocaleName;
        *((_QWORD *)&v69 + 1) = 0LL;
        *(_QWORD *)&v70 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v85);
        *((_QWORD *)&v70 + 1) = v86;
        *(_QWORD *)&v71 = &LocaleName;
        *((_QWORD *)&v71 + 1) = 0LL;
        *(_QWORD *)&v72 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v82);
        *((_QWORD *)&v72 + 1) = v83;
        v67 = &LocaleName;
        v68 = 0LL;
        LOBYTE(v51) = 0;
        v52 = 0;
        v80 = &LocaleName;
        v81 = 0LL;
        LOBYTE(v53) = 0;
        v54 = 0;
        v61 = (unsigned __int64)&LocaleName;
        v62 = v69;
        v63 = v70;
        v64 = (unsigned __int64)&LocaleName;
        v65 = v71;
        v66 = v72;
        v45 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                (unsigned int)&v66,
                (unsigned int)&v65,
                v53,
                (unsigned int)&v64,
                (__int64)&v63,
                (__int64)&v62,
                v51,
                (__int64)&v61,
                v5,
                v25);
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v85) )
          std::wstring::_Deallocate_for_capacity(v26, v85, *((_QWORD *)&v86 + 1));
        v27 = v45;
      }
      else
      {
        *(_QWORD *)&v75 = &LocaleName;
        *((_QWORD *)&v75 + 1) = 0LL;
        v30 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v22);
        v32 = *(_QWORD *)(v31 + 16);
        *(_QWORD *)&v76 = v30;
        *((_QWORD *)&v76 + 1) = v32;
        *(_QWORD *)&v79 = &LocaleName;
        *((_QWORD *)&v79 + 1) = 0LL;
        *(_QWORD *)&v50 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v82);
        *((_QWORD *)&v50 + 1) = v83;
        v73 = &LocaleName;
        v74 = 0LL;
        LOBYTE(v55) = 0;
        v56 = 0;
        v77 = &LocaleName;
        v78 = 0LL;
        LOBYTE(v57) = 0;
        v58 = 0;
        v66 = (unsigned __int64)&LocaleName;
        v65 = v75;
        v64 = v76;
        v63 = (unsigned __int64)&LocaleName;
        v62 = v79;
        v61 = v50;
        v27 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                (unsigned int)&v61,
                (unsigned int)&v62,
                v57,
                (unsigned int)&v63,
                (__int64)&v64,
                (__int64)&v65,
                v55,
                (__int64)&v66,
                v5,
                v33);
      }
      v21 = *(_DWORD *)Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(v60, v27, *(_QWORD *)(a1 + 132));
      v40 = v21;
      if ( v21 == 1 )
        break;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(Size);
      v20 = Size[0];
    }
    *a2 = v21;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v82) )
      std::wstring::_Deallocate_for_capacity(v29, v82, v84);
    v83 = 0LL;
    v84 = 7LL;
    LOWORD(v82) = 0;
    if ( v15 )
      operator delete(v15, v28);
    if ( hKey )
      RegCloseKey(hKey);
    if ( v48 )
    {
      v48 = 0;
      Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_2_::_lambda_1_::operator()(v47);
    }
    return a2;
  }
  if ( v7 != 2 )
    goto LABEL_3;
  if ( *(_DWORD *)(a1 + 136) == 11 || *(_BYTE *)(a1 + 160) )
    v40 = 1;
  else
    v4 = v40;
  *a2 = v4;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v82) )
    std::wstring::_Deallocate_for_capacity(v11, v82, v84);
  v83 = 0LL;
  v84 = 7LL;
  LOWORD(v82) = 0;
  if ( hKey )
    RegCloseKey(hKey);
  if ( v48 )
  {
    v48 = 0;
    Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied_::_2_::_lambda_1_::operator()(v47);
  }
  return a2;
}
