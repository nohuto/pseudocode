/*
 * XREFs of ?GetFileDescription@StartupNotification@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z
 * Callers:
 *     ?StartupToastNotifier@StartupAppMonitor@@CAXPEAV1@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$basic_string_view@GU?$char_traits@G@std@@@1@U_Normal_conversion@01@@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??R_lambda_b70241e9b5ebaad244db3e52d52cab17_@@QEBA@QEAGQEBG_K2G@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?_Xlen_string@std@@YAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 *     ?compare@path@filesystem@std@@QEBAHV?$basic_string_view@GU?$char_traits@G@std@@@3@@Z
 *     ?has_extension@path@filesystem@std@@QEBA_NXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     __std_find_trivial_2
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     wmemset
 */

// Hidden C++ exception states: #wind=11
_QWORD *__fastcall StartupNotification::GetFileDescription(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // r15
  unsigned __int64 v4; // rsi
  _OWORD *v5; // r14
  unsigned __int64 v6; // rcx
  PCWSTR *v7; // rax
  char v8; // bl
  void **i; // rcx
  const __m128i *v10; // rdx
  const __m128i *v11; // rbx
  void **v12; // rax
  const __m128i *trivial_2; // rax
  const __m128i *v14; // rcx
  void **v15; // rax
  unsigned __int64 v16; // rsi
  char v17; // r14
  void *v18; // rdx
  void *v19; // rcx
  void *v20; // rdx
  void *v21; // rcx
  const WCHAR *v22; // rcx
  const char *v23; // r9
  __int64 v24; // r15
  __int64 v25; // rsi
  unsigned __int64 v26; // r14
  unsigned __int64 v27; // r12
  unsigned __int64 v28; // rbx
  __int64 size_of; // rax
  __int64 v30; // rcx
  char *v31; // r13
  void *v32; // rbx
  void **v33; // r9
  const char *v34; // r9
  void *v35; // rdx
  WCHAR *v36; // rcx
  unsigned __int64 v38; // rbx
  unsigned __int64 v39; // rcx
  WCHAR *v40; // rax
  HRESULT v41; // eax
  __int64 (__fastcall **v42)(LPVOID, GUID *, void **); // rax
  int v43; // eax
  PCWSTR *v44; // rdx
  int v45; // eax
  void **v46; // rax
  PCWSTR *v47; // rax
  void **v48; // r10
  __int64 v49; // r10
  LPVOID *ppv; // [rsp+20h] [rbp-A9h]
  int ppva; // [rsp+20h] [rbp-A9h]
  void *v52; // [rsp+30h] [rbp-99h] BYREF
  LPVOID v53; // [rsp+38h] [rbp-91h] BYREF
  void *v54[2]; // [rsp+40h] [rbp-89h] BYREF
  PWSTR ppszApplication; // [rsp+50h] [rbp-79h] BYREF
  int v56; // [rsp+58h] [rbp-71h]
  PWSTR ppszParameters; // [rsp+60h] [rbp-69h] BYREF
  void *v58[2]; // [rsp+68h] [rbp-61h] BYREF
  __int128 v59; // [rsp+78h] [rbp-51h]
  PCWSTR pszCmdTemplate[2]; // [rsp+88h] [rbp-41h] BYREF
  unsigned __int64 v61; // [rsp+98h] [rbp-31h]
  unsigned __int64 v62; // [rsp+A0h] [rbp-29h]
  void *v63[2]; // [rsp+A8h] [rbp-21h] BYREF
  __int64 v64; // [rsp+B8h] [rbp-11h]
  unsigned __int64 v65; // [rsp+C0h] [rbp-9h]
  void *v66[2]; // [rsp+C8h] [rbp-1h] BYREF
  __m128i si128; // [rsp+D8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v2 = a2;
  v54[0] = a1;
  v56 = 0;
  *(_OWORD *)pszCmdTemplate = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v4 = a2[2];
  v5 = a2;
  if ( a2[3] > 7uLL )
  {
    v5 = (_OWORD *)*a2;
  }
  if ( v4 > 0x7FFFFFFFFFFFFFFELL )
  {
    std::_Xlen_string();
  }
  if ( v4 > 7 )
  {
    v62 = 7LL;
    v38 = v4 | 7;
    if ( (v4 | 7) > 0x7FFFFFFFFFFFFFFELL )
    {
      v38 = 0x7FFFFFFFFFFFFFFELL;
      v39 = -2LL;
    }
    else
    {
      if ( v38 < 0xA )
      {
        v38 = 10LL;
      }
      if ( v38 + 1 > 0x7FFFFFFFFFFFFFFFLL )
      {
        std::_Throw_bad_array_new_length();
      }
      v39 = 2 * (v38 + 1);
      if ( v39 < 0x1000 )
      {
        if ( v39 )
        {
          v40 = (WCHAR *)operator new(v39);
        }
        else
        {
          v40 = 0LL;
        }
        goto LABEL_73;
      }
    }
    v40 = (WCHAR *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v39);
LABEL_73:
    pszCmdTemplate[0] = v40;
    v61 = v4;
    v62 = v38;
    memcpy_0(v40, v5, 2 * v4 + 2);
    v6 = v38;
    goto LABEL_6;
  }
  v61 = a2[2];
  v6 = 7LL;
  v62 = 7LL;
  *(_OWORD *)pszCmdTemplate = *v5;
LABEL_6:
  v7 = pszCmdTemplate;
  if ( v6 > 7 )
  {
    v7 = (PCWSTR *)pszCmdTemplate[0];
  }
  v54[0] = v7;
  v54[1] = (void *)v4;
  std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>(v63, (__int128 *)v54);
  v8 = 8;
  if ( !std::filesystem::path::has_extension((std::filesystem::path *)v63) )
  {
    v16 = *((_QWORD *)&v59 + 1);
    goto LABEL_31;
  }
  v54[0] = (void *)L".lnk";
  v54[1] = (void *)4;
  std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>(v58, (__int128 *)v54);
  v56 = 41;
  i = v63;
  if ( v65 > 7 )
  {
    i = (void **)v63[0];
  }
  v10 = (const __m128i *)((char *)i + 2 * v64);
  v11 = v10;
  if ( v64 >= 2 )
  {
    if ( (*(_DWORD *)i & 0xFFFFFFDF) - 3801153 >= 0x1A )
    {
      if ( *(_WORD *)i == 92 || *(_WORD *)i == 47 )
      {
        if ( v64 >= 4
          && (*((_WORD *)i + 3) == 92 || *((_WORD *)i + 3) == 47)
          && (v64 == 4 || *((_WORD *)i + 4) != 92 && *((_WORD *)i + 4) != 47)
          && ((*((_WORD *)i + 1) == 92 || *((_WORD *)i + 1) == 47)
           && (*((_WORD *)i + 2) == 63 || *((_WORD *)i + 2) == 46)
           || *((_WORD *)i + 1) == 63 && *((_WORD *)i + 2) == 63) )
        {
          i = (void **)((char *)i + 6);
        }
        else if ( 2 * v64 >= 6
               && (*((_WORD *)i + 1) == 92 || *((_WORD *)i + 1) == 47)
               && *((_WORD *)i + 2) != 92
               && *((_WORD *)i + 2) != 47 )
        {
          for ( i = (void **)((char *)i + 6);
                i != (void **)v10 && *(_WORD *)i != 92 && *(_WORD *)i != 47;
                i = (void **)((char *)i + 2) )
          {
            ;
          }
        }
      }
    }
    else
    {
      i = (void **)((char *)i + 4);
    }
  }
  while ( i != (void **)v10 && (*(_WORD *)i == 92 || *(_WORD *)i == 47) )
  {
    i = (void **)((char *)i + 2);
  }
  if ( i != (void **)v10 )
  {
    do
    {
      v12 = (void **)((char *)&v11[-1].m128i_i64[1] + 6);
      if ( v11[-1].m128i_i16[7] == 92 )
      {
        break;
      }
      if ( *(_WORD *)v12 == 47 )
      {
        break;
      }
      v11 = (const __m128i *)((char *)v11 - 2);
    }
    while ( i != v12 );
  }
  trivial_2 = _std_find_trivial_2(v11, v10, 58);
  v14 = trivial_2;
  if ( v11 != trivial_2 )
  {
    trivial_2 = (const __m128i *)((char *)trivial_2 - 2);
    if ( v11 == trivial_2 )
    {
      goto LABEL_107;
    }
    if ( trivial_2->m128i_i16[0] != 46 )
    {
      while ( 1 )
      {
        trivial_2 = (const __m128i *)((char *)trivial_2 - 2);
        if ( v11 == trivial_2 )
        {
          goto LABEL_107;
        }
        if ( trivial_2->m128i_i16[0] == 46 )
        {
          goto LABEL_26;
        }
      }
    }
    if ( v11 == (const __m128i *)((char *)&trivial_2[-1].m128i_u64[1] + 6) && trivial_2[-1].m128i_i16[7] == 46 )
    {
LABEL_107:
      trivial_2 = v14;
    }
  }
LABEL_26:
  v54[0] = (void *)trivial_2;
  v54[1] = (void *)(((char *)v14 - (char *)trivial_2) >> 1);
  std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>(v66, (__int128 *)v54);
  v8 = -85;
  v15 = v58;
  v16 = *((_QWORD *)&v59 + 1);
  if ( *((_QWORD *)&v59 + 1) > 7uLL )
  {
    v15 = (void **)v58[0];
  }
  v54[0] = v15;
  v54[1] = (void *)v59;
  if ( !(unsigned int)std::filesystem::path::compare(v66, (__int64)v54) )
  {
    v17 = 1;
    goto LABEL_32;
  }
LABEL_31:
  v17 = 0;
LABEL_32:
  if ( (v8 & 2) != 0 )
  {
    v8 &= ~2u;
    if ( si128.m128i_i64[1] > 7uLL )
    {
      v18 = (void *)(2 * si128.m128i_i64[1] + 2);
      v53 = v18;
      v19 = v66[0];
      v52 = v66[0];
      if ( (unsigned __int64)v18 >= 0x1000 )
      {
        std::_Adjust_manually_vector_aligned(&v52, (unsigned __int64 *)&v53);
        v18 = v53;
        v19 = v52;
      }
      operator delete(v19, (const struct std::nothrow_t *)v18);
      v16 = *((_QWORD *)&v59 + 1);
    }
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v66[0]) = 0;
  }
  if ( (v8 & 1) != 0 && v16 > 7 )
  {
    v20 = (void *)(2 * v16 + 2);
    v53 = v20;
    v21 = v58[0];
    v52 = v58[0];
    if ( (unsigned __int64)v20 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v52, (unsigned __int64 *)&v53);
      v20 = v53;
      v21 = v52;
    }
    operator delete(v21, (const struct std::nothrow_t *)v20);
  }
  if ( v17 )
  {
    v53 = 0LL;
    v41 = CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, &v53);
    if ( v41 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        94LL,
        (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
        (const char *)(unsigned int)v41,
        ppva);
    }
    v52 = 0LL;
    v42 = *(__int64 (__fastcall ***)(LPVOID, GUID *, void **))v53;
    v52 = 0LL;
    v43 = (*v42)(v53, &GUID_0000010b_0000_0000_c000_000000000046, &v52);
    if ( v43 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        96LL,
        (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
        (const char *)(unsigned int)v43,
        ppva);
    }
    if ( v2[3] > 7uLL )
    {
      v2 = (_QWORD *)*v2;
    }
    if ( (*(int (__fastcall **)(void *, _QWORD *, _QWORD))(*(_QWORD *)v52 + 40LL))(v52, v2, 0LL) < 0 )
    {
      std::wstring::wstring((char **)a1, &pvData);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v52);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v53);
LABEL_79:
      std::wstring::_Tidy_deallocate(v63);
      std::wstring::_Tidy_deallocate((void **)pszCmdTemplate);
      return a1;
    }
    if ( v61 >= 0x104 )
    {
      v47 = pszCmdTemplate;
      if ( v62 > 7 )
      {
        v47 = (PCWSTR *)pszCmdTemplate[0];
      }
      v61 = 260LL;
      *((_WORD *)v47 + 260) = 0;
    }
    else
    {
      std::wstring::append((char **)pszCmdTemplate, 260 - v61, 0);
    }
    v44 = pszCmdTemplate;
    if ( v62 > 7 )
    {
      v44 = (PCWSTR *)pszCmdTemplate[0];
    }
    v45 = (*(__int64 (__fastcall **)(LPVOID, PCWSTR *, __int64, _QWORD))(*(_QWORD *)v53 + 24LL))(v53, v44, 260LL, 0LL);
    if ( v45 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        105LL,
        (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
        (const char *)(unsigned int)v45,
        4);
    }
    if ( v52 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v52 + 16LL))(v52);
    }
    if ( v53 )
    {
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v53 + 16LL))(v53);
    }
  }
  ppszParameters = 0LL;
  ppszApplication = 0LL;
  v22 = (const WCHAR *)pszCmdTemplate;
  if ( v62 > 7 )
  {
    v22 = pszCmdTemplate[0];
  }
  if ( SHEvaluateSystemCommandTemplate(v22, &ppszApplication, 0LL, &ppszParameters) < 0 )
  {
    *(_OWORD *)a1 = 0LL;
    a1[2] = 0LL;
    a1[3] = 7LL;
    *(_WORD *)a1 = 0;
    if ( ppszParameters )
    {
      CoTaskMemFree(ppszParameters);
    }
    if ( ppszApplication )
    {
      CoTaskMemFree(ppszApplication);
    }
    goto LABEL_79;
  }
  *(_OWORD *)v58 = 0LL;
  *(_QWORD *)&v59 = 0LL;
  *((_QWORD *)&v59 + 1) = 7LL;
  LOWORD(v58[0]) = 0;
  LODWORD(v52) = 0;
  if ( !(unsigned int)SHGetFileDescriptionW((__int64)ppszApplication, 0LL, 0LL, 0LL, (__int64)&v52) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x72,
      (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
      v23);
  }
  v24 = (unsigned int)v52;
  v25 = v59;
  if ( (unsigned int)v52 <= (unsigned __int64)v59 )
  {
    v46 = v58;
    if ( *((_QWORD *)&v59 + 1) > 7uLL )
    {
      v46 = (void **)v58[0];
    }
    *(_QWORD *)&v59 = (unsigned int)v52;
    *((_WORD *)v46 + (unsigned int)v52) = 0;
  }
  else
  {
    v26 = (unsigned int)v52 - (_QWORD)v59;
    v27 = *((_QWORD *)&v59 + 1);
    if ( v26 <= *((_QWORD *)&v59 + 1) - (_QWORD)v59 )
    {
      *(_QWORD *)&v59 = (unsigned int)v52;
      v48 = v58;
      if ( *((_QWORD *)&v59 + 1) > 7uLL )
      {
        v48 = (void **)v58[0];
      }
      wmemset((wchar_t *)v48 + v25, 0, (unsigned int)v52 - v25);
      *(_WORD *)(v49 + 2LL * (unsigned int)v24) = 0;
    }
    else
    {
      if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v59 < v26 )
      {
        std::_Xlen_string();
      }
      v28 = std::wstring::_Calculate_growth((unsigned int)v52, *((unsigned __int64 *)&v59 + 1), 0x7FFFFFFFFFFFFFFEuLL);
      size_of = std::_Get_size_of_n<2>(v28 + 1);
      v31 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      *(_QWORD *)&v59 = v24;
      *((_QWORD *)&v59 + 1) = v28;
      ppv = (LPVOID *)((unsigned int)v24 - v25);
      if ( v27 <= 7 )
      {
        _lambda_b70241e9b5ebaad244db3e52d52cab17_::operator()(v30, v31, v58, v25, (__int64)ppv, 0);
      }
      else
      {
        v32 = v58[0];
        _lambda_b70241e9b5ebaad244db3e52d52cab17_::operator()(v30, v31, v58[0], v25, (__int64)ppv, 0);
        std::_Deallocate<16,0>(v32, (const struct std::nothrow_t *)(2 * v27 + 2));
      }
      v58[0] = v31;
    }
  }
  v33 = v58;
  if ( *((_QWORD *)&v59 + 1) > 7uLL )
  {
    v33 = (void **)v58[0];
  }
  if ( !(unsigned int)SHGetFileDescriptionW((__int64)ppszApplication, 0LL, 0LL, (__int64)v33, (__int64)&v52) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x74,
      (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
      v34);
  }
  *(_OWORD *)a1 = *(_OWORD *)v58;
  *((_OWORD *)a1 + 1) = v59;
  *(_QWORD *)&v59 = 0LL;
  *((_QWORD *)&v59 + 1) = 7LL;
  LOWORD(v58[0]) = 0;
  if ( ppszParameters )
  {
    CoTaskMemFree(ppszParameters);
  }
  if ( ppszApplication )
  {
    CoTaskMemFree(ppszApplication);
  }
  std::wstring::_Tidy_deallocate(v63);
  if ( v62 > 7 )
  {
    v35 = (void *)(2 * v62 + 2);
    v53 = v35;
    v36 = (WCHAR *)pszCmdTemplate[0];
    v54[0] = (void *)pszCmdTemplate[0];
    if ( (unsigned __int64)v35 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(v54, (unsigned __int64 *)&v53);
      v35 = v53;
      v36 = (WCHAR *)v54[0];
    }
    operator delete(v36, (const struct std::nothrow_t *)v35);
  }
  return a1;
}
