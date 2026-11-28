/*
 * XREFs of ?IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800935B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180023F48 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800932DC (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     _Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_2_::_lambda_1_::operator() @ 0x18009412C (_Microsoft--Diagnostics--RegistryKeyFilterDef--IsSatisfied_--_2_--_lambda_1_--operator().c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800BFA50 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800F6E24 (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AVResult@Filters@23@JU-$optional@.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180108130 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18011B4EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18013F950 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
int *__fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied(__int64 a1, int *a2)
{
  int v4; // ebx
  HKEY v5; // r12
  const WCHAR *v6; // rdx
  unsigned __int32 v7; // eax
  const WCHAR *v9; // r12
  _QWORD *v10; // rdi
  const WCHAR *v11; // rdx
  unsigned __int32 v12; // eax
  DWORD LastError; // edi
  __int64 v14; // rax
  const WCHAR *v15; // rcx
  const struct std::nothrow_t *v16; // rdx
  int v17; // eax
  const struct std::nothrow_t *v18; // rdx
  const struct std::nothrow_t *v19; // rdx
  __int64 v20; // rax
  const WCHAR *v21; // rcx
  unsigned __int32 v22; // eax
  void **ValueFromRegKeyQueryResult; // r12
  __int64 v24; // r8
  int v25; // r12d
  size_t v26; // rax
  int v27; // r10d
  const struct std::nothrow_t *v28; // rdx
  _QWORD *v29; // r9
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rax
  WCHAR *v33; // rcx
  __int64 v34; // rax
  __int64 v35; // r11
  __int64 v36; // r10
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rdx
  unsigned int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int128 *v45; // r9
  __int64 v46; // rax
  WCHAR *v47; // rcx
  __int64 v48; // rax
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rdx
  void *v54; // rdi
  unsigned int phkResult; // [rsp+20h] [rbp-258h]
  unsigned int phkResulta; // [rsp+20h] [rbp-258h]
  unsigned int phkResultb; // [rsp+20h] [rbp-258h]
  int v58; // [rsp+50h] [rbp-228h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-220h] BYREF
  DWORD Type; // [rsp+60h] [rbp-218h] BYREF
  DWORD cbData; // [rsp+64h] [rbp-214h] BYREF
  int v62; // [rsp+68h] [rbp-210h]
  int v63; // [rsp+6Ch] [rbp-20Ch] BYREF
  _QWORD v64[4]; // [rsp+70h] [rbp-208h] BYREF
  char v65; // [rsp+90h] [rbp-1E8h]
  _QWORD *v66; // [rsp+98h] [rbp-1E0h] BYREF
  void *v67; // [rsp+A0h] [rbp-1D8h] BYREF
  size_t Size; // [rsp+A8h] [rbp-1D0h] BYREF
  __m128i v69; // [rsp+B0h] [rbp-1C8h] BYREF
  __int64 v70; // [rsp+C0h] [rbp-1B8h]
  int v71; // [rsp+C8h] [rbp-1B0h]
  int v72; // [rsp+CCh] [rbp-1ACh]
  __int64 v73; // [rsp+D0h] [rbp-1A8h]
  int v74; // [rsp+D8h] [rbp-1A0h]
  int v75; // [rsp+DCh] [rbp-19Ch]
  int *v76; // [rsp+E0h] [rbp-198h]
  __m128i v77; // [rsp+F0h] [rbp-188h] BYREF
  __int128 v78; // [rsp+100h] [rbp-178h] BYREF
  __int128 v79; // [rsp+110h] [rbp-168h] BYREF
  __int128 v80; // [rsp+120h] [rbp-158h] BYREF
  __int128 v81; // [rsp+130h] [rbp-148h] BYREF
  __int128 v82; // [rsp+140h] [rbp-138h] BYREF
  __m128i v83; // [rsp+150h] [rbp-128h]
  __int128 v84; // [rsp+160h] [rbp-118h]
  __int128 v85; // [rsp+170h] [rbp-108h]
  __int128 v86; // [rsp+180h] [rbp-F8h]
  __int128 v87; // [rsp+190h] [rbp-E8h]
  __int128 v88; // [rsp+1A0h] [rbp-D8h]
  __int128 v89; // [rsp+1B0h] [rbp-C8h]
  __int128 v90; // [rsp+1C0h] [rbp-B8h]
  __int128 v91; // [rsp+1D0h] [rbp-A8h]
  __int128 v92; // [rsp+1E0h] [rbp-98h]
  __int128 v93; // [rsp+1F0h] [rbp-88h]
  WCHAR v94[8]; // [rsp+200h] [rbp-78h] BYREF
  __int64 v95; // [rsp+210h] [rbp-68h]
  unsigned __int64 v96; // [rsp+218h] [rbp-60h]
  __int128 v97; // [rsp+220h] [rbp-58h] BYREF
  __int64 v98; // [rsp+230h] [rbp-48h]
  unsigned __int64 v99; // [rsp+238h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v76 = a2;
  v58 = 0;
  v63 = 0;
  v64[0] = a1;
  v64[1] = a1;
  v64[2] = &v58;
  v64[3] = &v63;
  v4 = 1;
  v65 = 1;
  hKey = 0LL;
  cbData = 0;
  Type = 0;
  v67 = 0LL;
  v62 = 0;
  std::wstring::wstring(v94);
  v5 = hKey;
  if ( hKey )
  {
    LastError = GetLastError();
    RegCloseKey(v5);
    SetLastError(LastError);
  }
  hKey = 0LL;
  v6 = (const WCHAR *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 88) > 7uLL )
    v6 = *(const WCHAR **)v6;
  v7 = RegOpenKeyExW(*(HKEY *)(a1 + 56), v6, 0, 0x20019u, &hKey);
  if ( v7 )
  {
    if ( v7 == 2 )
    {
      if ( *(_DWORD *)(a1 + 136) == 11 || *(_BYTE *)(a1 + 160) )
        v58 = 1;
      else
        v4 = v58;
      *a2 = v4;
      std::wstring::_Tidy_deallocate(v94);
      if ( hKey )
        RegCloseKey(hKey);
      if ( v65 )
      {
        v65 = 0;
        Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_2_::_lambda_1_::operator()(v64);
      }
      return a2;
    }
LABEL_27:
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x7D,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
      (const char *)v7,
      phkResult);
  }
  if ( !*(_BYTE *)(a1 + 132) )
    goto LABEL_27;
  v9 = (const WCHAR *)(a1 + 96);
  if ( *(_DWORD *)(a1 + 136) != 10 )
    goto LABEL_20;
  v20 = std::_WChar_traits<wchar_t>::length(&Src);
  v21 = (const WCHAR *)(a1 + 96);
  if ( *(_QWORD *)(a1 + 120) > 7uLL )
    v21 = *(const WCHAR **)v9;
  if ( !(unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v21, *(_QWORD *)(a1 + 112), &Src, v20)
    || *(_DWORD *)(a1 + 128) )
  {
LABEL_20:
    if ( *(_DWORD *)(a1 + 136) == 11 )
    {
      v14 = std::_WChar_traits<wchar_t>::length(&Src);
      v15 = (const WCHAR *)(a1 + 96);
      v10 = (_QWORD *)(a1 + 120);
      v66 = (_QWORD *)(a1 + 120);
      if ( *(_QWORD *)(a1 + 120) > 7uLL )
        v15 = *(const WCHAR **)v9;
      if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v15, *(_QWORD *)(a1 + 112), &Src, v14) )
      {
        v66 = (_QWORD *)(a1 + 120);
        if ( !*(_DWORD *)(a1 + 128) )
        {
          v58 = 0;
          *a2 = 0;
          std::wstring::_Tidy_deallocate(v94);
          std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v67, v16);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          if ( v65 )
          {
            v65 = 0;
            Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_2_::_lambda_1_::operator()(v64);
          }
          return a2;
        }
      }
    }
    else
    {
      v10 = (_QWORD *)(a1 + 120);
      v66 = (_QWORD *)(a1 + 120);
    }
    v11 = (const WCHAR *)(a1 + 96);
    if ( *v10 > 7uLL )
      v11 = *(const WCHAR **)v9;
    v12 = RegQueryValueExW(hKey, v11, 0LL, 0LL, 0LL, &cbData);
    if ( v12 )
    {
      if ( v12 == 2 )
      {
        if ( *(_DWORD *)(a1 + 136) == 11 || *(_BYTE *)(a1 + 160) )
          v58 = 1;
        else
          v4 = v58;
        *a2 = v4;
        std::wstring::_Tidy_deallocate(v94);
        if ( hKey )
          RegCloseKey(hKey);
        if ( v65 )
        {
          v65 = 0;
          Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_2_::_lambda_1_::operator()(v64);
        }
        return a2;
      }
LABEL_26:
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xA4,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
        (const char *)v12,
        phkResulta);
    }
    if ( !*(_BYTE *)(a1 + 132) )
      goto LABEL_26;
    v17 = *(_DWORD *)(a1 + 136);
    if ( v17 == 10 )
    {
      v58 = 1;
      *a2 = 1;
      std::wstring::_Tidy_deallocate(v94);
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v67, v18);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      if ( v65 )
      {
        v65 = 0;
        Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_2_::_lambda_1_::operator()(v64);
      }
      return a2;
    }
    if ( v17 == 11 )
    {
      v58 = 0;
      *a2 = 0;
      std::wstring::_Tidy_deallocate(v94);
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v67, v19);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      if ( v65 )
      {
        v65 = 0;
        Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_2_::_lambda_1_::operator()(v64);
      }
      return a2;
    }
    Size = cbData;
    v54 = operator new[](cbData);
    memset_0(v54, 0, Size);
    v67 = v54;
    if ( *v66 > 7uLL )
      v9 = *(const WCHAR **)v9;
    v22 = RegQueryValueExW(hKey, v9, 0LL, &Type, (LPBYTE)v54, &cbData);
    if ( v22 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xA9,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
        (const char *)v22,
        phkResultb);
    if ( Type != *(_DWORD *)(a1 + 128) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xAE,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
        (const char *)0x87C52305LL,
        phkResultb);
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      &v69,
      v54,
      cbData);
    ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
                                   (void **)&v97,
                                   Type,
                                   &v69);
    if ( v94 != (WCHAR *)ValueFromRegKeyQueryResult )
    {
      std::wstring::_Tidy_deallocate(v94);
      std::wstring::_Take_contents(v94, ValueFromRegKeyQueryResult);
    }
    std::wstring::_Tidy_deallocate(&v97);
    if ( Type )
    {
      if ( Type == 1 )
        goto LABEL_102;
      if ( Type == 2 )
      {
        v25 = 1;
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v94, 1, 0LL);
        goto LABEL_77;
      }
      if ( Type != 3 )
      {
        if ( Type == 4 )
        {
          v25 = 8;
          goto LABEL_77;
        }
        if ( Type != 5 )
        {
          if ( Type != 6 && Type != 7 )
          {
            if ( Type == 11 )
              v25 = 10;
            else
              v25 = v62;
LABEL_77:
            v26 = **(_QWORD **)(a1 + 144);
            Size = v26;
            v27 = v58;
            while ( !*(_BYTE *)(v26 + 25) )
            {
              v29 = (_QWORD *)(v26 + 32);
              if ( Type == 2 )
              {
                v97 = 0LL;
                v98 = 0LL;
                v99 = 0LL;
                if ( *(_QWORD *)(v26 + 56) > 7uLL )
                  v29 = (_QWORD *)*v29;
                std::wstring::_Construct<2,wchar_t const *>(&v97, v29, *(_QWORD *)(v26 + 48));
                Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v97, 1, 0LL);
                v44 = std::_WChar_traits<wchar_t>::length(&Src, *(_QWORD *)(a1 + 132));
                v45 = &v97;
                if ( v99 > 7 )
                  v45 = (__int128 *)v97;
                v46 = std::_WChar_traits<wchar_t>::length(v43, v42, v44, v45);
                v47 = v94;
                if ( v96 > 7 )
                  v47 = *(WCHAR **)v94;
                *(_QWORD *)&v86 = &Src;
                *((_QWORD *)&v86 + 1) = v46;
                *(_QWORD *)&v87 = v47;
                *((_QWORD *)&v87 + 1) = v95;
                v48 = std::_WChar_traits<wchar_t>::length(&Src);
                v83.m128i_i64[0] = (__int64)&Src;
                v83.m128i_i64[1] = v48;
                LOBYTE(v70) = 0;
                HIDWORD(v70) = 0;
                *(_QWORD *)&v84 = &Src;
                *((_QWORD *)&v84 + 1) = v49;
                *(_QWORD *)&v85 = v50;
                *((_QWORD *)&v85 + 1) = v98;
                v52 = std::_WChar_traits<wchar_t>::length(v51);
                *(_QWORD *)&v93 = &Src;
                *((_QWORD *)&v93 + 1) = v52;
                LOBYTE(v71) = 0;
                v72 = 0;
                v77 = v83;
                v78 = v84;
                v79 = v85;
                v80 = v93;
                v81 = v86;
                v82 = v87;
                v62 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                        (unsigned int)&v82,
                        (unsigned int)&v81,
                        v71,
                        (unsigned int)&v80,
                        (__int64)&v79,
                        (__int64)&v78,
                        v70,
                        (__int64)&v77,
                        v25,
                        v53);
                std::wstring::_Tidy_deallocate(&v97);
                v41 = v62;
              }
              else
              {
                std::_WChar_traits<wchar_t>::length(&Src, *(_QWORD *)(a1 + 132), v24, v29);
                v32 = std::_WChar_traits<wchar_t>::length(&Src, v31, *(_QWORD *)(v30 + 16));
                v33 = v94;
                if ( v96 > 7 )
                  v33 = *(WCHAR **)v94;
                *(_QWORD *)&v92 = &Src;
                *((_QWORD *)&v92 + 1) = v32;
                v69.m128i_i64[0] = (__int64)v33;
                v69.m128i_i64[1] = v95;
                v34 = std::_WChar_traits<wchar_t>::length(&Src);
                *(_QWORD *)&v88 = &Src;
                *((_QWORD *)&v88 + 1) = v34;
                LOBYTE(v73) = 0;
                HIDWORD(v73) = 0;
                *(_QWORD *)&v89 = &Src;
                *((_QWORD *)&v89 + 1) = v35;
                *(_QWORD *)&v90 = v36;
                *((_QWORD *)&v90 + 1) = v37;
                v39 = std::_WChar_traits<wchar_t>::length(v38);
                *(_QWORD *)&v91 = &Src;
                *((_QWORD *)&v91 + 1) = v39;
                LOBYTE(v74) = 0;
                v75 = 0;
                v82 = v88;
                v81 = v89;
                v80 = v90;
                v79 = v91;
                v78 = v92;
                v77 = v69;
                v41 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
                        (unsigned int)&v77,
                        (unsigned int)&v78,
                        v74,
                        (unsigned int)&v79,
                        (__int64)&v80,
                        (__int64)&v81,
                        v73,
                        (__int64)&v82,
                        v25,
                        v40);
              }
              v27 = *(_DWORD *)Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(
                                 &v66,
                                 v41,
                                 *(_QWORD *)(a1 + 132));
              v58 = v27;
              if ( v27 == 1 )
                break;
              std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&Size);
              v26 = Size;
            }
            *a2 = v27;
            std::wstring::_Tidy_deallocate(v94);
            if ( v54 )
              operator delete(v54, v28);
            if ( hKey )
              RegCloseKey(hKey);
            if ( v65 )
            {
              v65 = 0;
              Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_2_::_lambda_1_::operator()(v64);
            }
            return a2;
          }
LABEL_102:
          v25 = 1;
          goto LABEL_77;
        }
      }
    }
    v25 = 14;
    goto LABEL_77;
  }
  v58 = 1;
  *a2 = 1;
  std::wstring::_Tidy_deallocate(v94);
  if ( hKey )
    RegCloseKey(hKey);
  if ( v65 )
  {
    v65 = 0;
    Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied_::_2_::_lambda_1_::operator()(v64);
  }
  return a2;
}
