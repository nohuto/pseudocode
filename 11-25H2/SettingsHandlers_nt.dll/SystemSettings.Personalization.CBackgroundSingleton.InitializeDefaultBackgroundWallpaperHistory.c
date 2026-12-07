/*
 * XREFs of ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 *     ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z
 *     ??$_Emplace_reallocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@$$QEAV21@@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     ??$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@Z
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@V10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBA_K_K@Z
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memcpy_0
 *     memmove_0
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::InitializeDefaultBackgroundWallpaperHistory(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  WCHAR *v1; // r15
  __int64 v2; // r13
  unsigned __int64 v3; // r12
  __int64 v4; // r14
  wchar_t *v5; // rdi
  unsigned __int64 v6; // rbx
  size_t v7; // rbx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  void *v10; // rax
  size_t v11; // rbx
  unsigned __int64 v12; // rdx
  HRESULT v13; // eax
  unsigned __int32 v14; // ebx
  void *v15; // rdi
  PWSTR v17; // rsi
  unsigned __int64 v18; // rbx
  size_t v19; // rbx
  unsigned __int64 v20; // r14
  unsigned __int64 size_of; // rax
  _QWORD *v22; // rdi
  size_t v23; // rbx
  __int64 v24; // r8
  unsigned __int64 v25; // rdx
  void **v26; // rdi
  __int64 v27; // rbx
  __int64 v28; // r8
  _QWORD *v29; // rsi
  _QWORD *v30; // r15
  unsigned __int64 v31; // rdi
  void **v32; // r14
  _QWORD *v33; // rsi
  unsigned __int64 v34; // rbx
  unsigned __int64 v35; // rax
  _QWORD *v36; // rax
  unsigned __int64 v37; // rdx
  void **v38; // rdi
  __int64 v39; // rbx
  __int64 v40; // r8
  unsigned __int64 v41; // rdi
  void **v42; // r14
  _QWORD *v43; // rsi
  unsigned __int64 v44; // rbx
  unsigned __int64 v45; // rax
  _QWORD *v46; // rax
  unsigned __int64 v47; // rdx
  void **v48; // rdi
  __int64 v49; // rbx
  __int64 v50; // r8
  unsigned __int64 v51; // rdi
  void **v52; // r14
  _QWORD *v53; // rsi
  unsigned __int64 v54; // rbx
  unsigned __int64 v55; // rax
  _QWORD *v56; // rax
  unsigned __int64 v57; // rdx
  void **v58; // rdi
  __int64 v59; // rbx
  __int64 v60; // r8
  unsigned __int64 v61; // rdi
  void **v62; // r14
  unsigned __int64 v63; // rbx
  unsigned __int64 v64; // rax
  _QWORD *v65; // rax
  unsigned int i; // edi
  int v67; // eax
  __int64 v68; // r9
  unsigned int j; // ebx
  int v70; // eax
  unsigned int v71; // edi
  HKEY v72; // rcx
  DWORD v73; // r14d
  char *v74; // r13
  unsigned __int64 v75; // r15
  int v76; // eax
  char *v77; // rdi
  unsigned __int64 v78; // rbx
  HKEY v79; // rcx
  int v80; // esi
  HKEY v81; // rcx
  HKEY v82; // rcx
  void *v83; // rdi
  void *v84; // rdi
  void *v85; // rdi
  int v86; // r14d
  unsigned __int64 v87; // r12
  unsigned int v88; // esi
  char *v89; // r15
  int v90; // eax
  WCHAR *v91; // rbx
  HKEY v92; // rcx
  LSTATUS v93; // edi
  LSTATUS ValueW; // eax
  WCHAR *v95; // rax
  bool v96; // sf
  unsigned __int64 v97; // r14
  __int64 v98; // rdi
  __int64 **v99; // rax
  char *v100; // r9
  int v101; // eax
  HKEY v102; // rcx
  HKEY v103; // rcx
  void *v104; // rbx
  void *v105; // rbx
  DWORD dwOptions[2]; // [rsp+20h] [rbp-E0h]
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v108; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v109; // [rsp+68h] [rbp-98h]
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  PWSTR ppszPath; // [rsp+78h] [rbp-88h] BYREF
  __int64 v112; // [rsp+80h] [rbp-80h]
  __int64 v113; // [rsp+88h] [rbp-78h]
  __int128 v114; // [rsp+90h] [rbp-70h] BYREF
  __int64 v115; // [rsp+A0h] [rbp-60h]
  __int128 v116; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v117; // [rsp+B8h] [rbp-48h]
  HKEY hkey; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v119; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v120; // [rsp+D8h] [rbp-28h]
  __int64 *v121; // [rsp+E0h] [rbp-20h] BYREF
  void *Src[2]; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v123; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v124; // [rsp+100h] [rbp+0h]
  LPCWSTR pszPath[2]; // [rsp+108h] [rbp+8h] BYREF
  __int128 v126; // [rsp+118h] [rbp+18h]
  void *v127[5]; // [rsp+128h] [rbp+28h] BYREF
  WCHAR ValueName[264]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE pvData[256]; // [rsp+360h] [rbp+260h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+398h]

  v108 = 0LL;
  v1 = 0LL;
  v109 = 0LL;
  v119 = 0LL;
  v120 = 0LL;
  v114 = 0LL;
  v2 = 0LL;
  v115 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  do
  {
    v5 = off_1802F74C0[v3];
    *(_OWORD *)pszPath = 0LL;
    v126 = 0uLL;
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( v5[v6] );
    if ( v6 > 0x7FFFFFFFFFFFFFFELL )
    {
      std::_Xlength_error((__int64)"string too long");
    }
    *((_QWORD *)&v126 + 1) = 7LL;
    if ( v6 <= 7 )
    {
      *(_QWORD *)&v126 = v6;
      v7 = 2 * v6;
      memcpy_0(pszPath, v5, v7);
      *(_WORD *)((char *)pszPath + v7) = 0;
      goto LABEL_19;
    }
    v8 = v6 | 7;
    if ( (v6 | 7) > 0x7FFFFFFFFFFFFFFELL )
    {
      v8 = 0x7FFFFFFFFFFFFFFELL;
      v9 = -2LL;
LABEL_13:
      if ( v9 + 39 < v9 )
      {
        goto LABEL_213;
      }
      v10 = operator new(v9 + 39);
      if ( !v10 )
      {
        _o__invalid_parameter_noinfo_noreturn();
        goto LABEL_32;
      }
      v1 = (WCHAR *)(((unsigned __int64)v10 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v1 - 1) = v10;
      goto LABEL_18;
    }
    if ( v8 < 0xA )
    {
      v8 = 10LL;
    }
    if ( v8 + 1 > 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_213:
      std::_Throw_bad_array_new_length();
    }
    v9 = 2 * (v8 + 1);
    if ( v9 >= 0x1000 )
    {
      goto LABEL_13;
    }
    if ( v9 )
    {
      v1 = (WCHAR *)operator new(v9);
    }
LABEL_18:
    pszPath[0] = v1;
    *(_QWORD *)&v126 = v6;
    *((_QWORD *)&v126 + 1) = v8;
    v11 = v6;
    memcpy_0(v1, v5, v11 * 2);
    v1[v11] = 0;
    v1 = 0LL;
LABEL_19:
    if ( v4 == v2 )
    {
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(&v114, (_QWORD *)v4, (__int64)pszPath);
      v2 = v115;
      v4 = *((_QWORD *)&v114 + 1);
      v12 = *((_QWORD *)&v126 + 1);
    }
    else
    {
      *(_OWORD *)v4 = *(_OWORD *)pszPath;
      *(_OWORD *)(v4 + 16) = v126;
      v12 = 7LL;
      LOWORD(pszPath[0]) = 0;
      v4 += 32LL;
      *((_QWORD *)&v114 + 1) = v4;
    }
    if ( v12 > 7 )
    {
      std::_Deallocate<16,0>((void *)pszPath[0], 2 * v12 + 2);
    }
    ++v3;
  }
  while ( v3 < 23 );
  ppszPath = 0LL;
  v112 = -1LL;
  v113 = -1LL;
  v13 = SHGetKnownFolderPath(&FOLDERID_Windows, 0x4000u, 0LL, &ppszPath);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      482LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
      (const char *)(unsigned int)v13);
    if ( ppszPath )
    {
      CoTaskMemFree(ppszPath);
      ppszPath = 0LL;
    }
    v112 = 0LL;
    v113 = 0LL;
    v15 = (void *)v114;
    if ( (_QWORD)v114 )
    {
      std::_Destroy_range<std::allocator<std::wstring>>(v114, v4);
      std::_Deallocate<16,0>(v15, (v2 - (_QWORD)v15) & 0xFFFFFFFFFFFFFFE0uLL);
    }
    return v14;
  }
LABEL_32:
  v17 = ppszPath;
  *(_OWORD *)Src = 0LL;
  v123 = 0LL;
  v124 = 0LL;
  v18 = -1LL;
  do
  {
    ++v18;
  }
  while ( ppszPath[v18] );
  if ( v18 > 0x7FFFFFFFFFFFFFFELL )
  {
    std::_Xlength_error((__int64)"string too long");
  }
  v124 = 7LL;
  if ( v18 > 7 )
  {
    v20 = v18 | 7;
    if ( (v18 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      if ( v20 < 0xA )
      {
        v20 = 10LL;
      }
    }
    else
    {
      v20 = 0x7FFFFFFFFFFFFFFELL;
    }
    size_of = std::_Get_size_of_n<2>(v20 + 1);
    v22 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    Src[0] = v22;
    v123 = v18;
    v124 = v20;
    v23 = 2 * v18;
    memcpy_0(v22, v17, v23);
    *(_WORD *)((char *)v22 + v23) = 0;
  }
  else
  {
    v123 = v18;
    v19 = 2 * v18;
    memcpy_0(Src, ppszPath, v19);
    *(_WORD *)((char *)Src + v19) = 0;
  }
  std::wstring::append(Src, L"\\Web\\Wallpaper\\Windows", 0x16uLL);
  std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(&v108, 0LL, (__int64)Src);
  v25 = -1LL;
  do
  {
    ++v25;
  }
  while ( ppszPath[v25] );
  if ( v25 > v124 )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)Src,
      v25,
      v24,
      ppszPath);
  }
  else
  {
    v26 = Src;
    if ( v124 > 7 )
    {
      v26 = (void **)Src[0];
    }
    v123 = v25;
    v27 = 2 * v25;
    memmove_0(v26, ppszPath, 2 * v25);
    *(_WORD *)((char *)v26 + v27) = 0;
  }
  std::wstring::append(Src, L"\\Web\\Wallpaper\\ThemeA", 0x15uLL);
  v29 = (_QWORD *)*((_QWORD *)&v108 + 1);
  v30 = v109;
  if ( *((_QWORD **)&v108 + 1) == v109 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(&v108, *((_QWORD **)&v108 + 1), (__int64)Src);
    v30 = v109;
    v33 = (_QWORD *)*((_QWORD *)&v108 + 1);
    goto LABEL_59;
  }
  **((_OWORD **)&v108 + 1) = 0LL;
  v29[2] = 0LL;
  v29[3] = 0LL;
  v31 = v123;
  v32 = Src;
  if ( v124 > 7 )
  {
    v32 = (void **)Src[0];
  }
  if ( v123 > 0x7FFFFFFFFFFFFFFELL )
  {
    goto LABEL_102;
  }
  v29[3] = 7LL;
  if ( v31 > 7 )
  {
    v34 = std::wstring::_Calculate_growth((__int64)v29, v31);
    v35 = std::_Get_size_of_n<2>(v34 + 1);
    v36 = std::_Allocate<16,std::_Default_allocate_traits,0>(v35);
    *v29 = v36;
    v29[2] = v31;
    v29[3] = v34;
    memcpy_0(v36, v32, 2 * v31 + 2);
  }
  else
  {
    v29[2] = v31;
    *(_OWORD *)v29 = *(_OWORD *)v32;
  }
  v33 = v29 + 4;
  *((_QWORD *)&v108 + 1) = v33;
LABEL_59:
  v37 = -1LL;
  do
  {
    ++v37;
  }
  while ( ppszPath[v37] );
  if ( v37 > v124 )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)Src,
      v37,
      v28,
      ppszPath);
  }
  else
  {
    v38 = Src;
    if ( v124 > 7 )
    {
      v38 = (void **)Src[0];
    }
    v123 = v37;
    v39 = 2 * v37;
    memmove_0(v38, ppszPath, 2 * v37);
    *(_WORD *)((char *)v38 + v39) = 0;
  }
  std::wstring::append(Src, L"\\Web\\Wallpaper\\ThemeB", 0x15uLL);
  if ( v33 == v30 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(&v108, v33, (__int64)Src);
    v30 = v109;
    v43 = (_QWORD *)*((_QWORD *)&v108 + 1);
    goto LABEL_75;
  }
  *(_OWORD *)v33 = 0LL;
  v33[2] = 0LL;
  v33[3] = 0LL;
  v41 = v123;
  v42 = Src;
  if ( v124 > 7 )
  {
    v42 = (void **)Src[0];
  }
  if ( v123 > 0x7FFFFFFFFFFFFFFELL )
  {
    goto LABEL_102;
  }
  v33[3] = 7LL;
  if ( v41 > 7 )
  {
    v44 = std::wstring::_Calculate_growth((__int64)v33, v41);
    v45 = std::_Get_size_of_n<2>(v44 + 1);
    v46 = std::_Allocate<16,std::_Default_allocate_traits,0>(v45);
    *v33 = v46;
    v33[2] = v41;
    v33[3] = v44;
    memcpy_0(v46, v42, 2 * v41 + 2);
  }
  else
  {
    v33[2] = v41;
    *(_OWORD *)v33 = *(_OWORD *)v42;
  }
  v43 = v33 + 4;
  *((_QWORD *)&v108 + 1) = v43;
LABEL_75:
  v47 = -1LL;
  do
  {
    ++v47;
  }
  while ( ppszPath[v47] );
  if ( v47 > v124 )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)Src,
      v47,
      v40,
      ppszPath);
  }
  else
  {
    v48 = Src;
    if ( v124 > 7 )
    {
      v48 = (void **)Src[0];
    }
    v123 = v47;
    v49 = 2 * v47;
    memmove_0(v48, ppszPath, 2 * v47);
    *(_WORD *)((char *)v48 + v49) = 0;
  }
  std::wstring::append(Src, L"\\Web\\Wallpaper\\ThemeC", 0x15uLL);
  if ( v43 == v30 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(&v108, v43, (__int64)Src);
    v30 = v109;
    v53 = (_QWORD *)*((_QWORD *)&v108 + 1);
    goto LABEL_91;
  }
  *(_OWORD *)v43 = 0LL;
  v43[2] = 0LL;
  v43[3] = 0LL;
  v51 = v123;
  v52 = Src;
  if ( v124 > 7 )
  {
    v52 = (void **)Src[0];
  }
  if ( v123 > 0x7FFFFFFFFFFFFFFELL )
  {
LABEL_102:
    std::_Xlength_error((__int64)"string too long");
  }
  v43[3] = 7LL;
  if ( v51 > 7 )
  {
    v54 = std::wstring::_Calculate_growth((__int64)v43, v51);
    v55 = std::_Get_size_of_n<2>(v54 + 1);
    v56 = std::_Allocate<16,std::_Default_allocate_traits,0>(v55);
    *v43 = v56;
    v43[2] = v51;
    v43[3] = v54;
    memcpy_0(v56, v52, 2 * v51 + 2);
  }
  else
  {
    v43[2] = v51;
    *(_OWORD *)v43 = *(_OWORD *)v52;
  }
  v53 = v43 + 4;
  *((_QWORD *)&v108 + 1) = v53;
LABEL_91:
  v57 = -1LL;
  do
  {
    ++v57;
  }
  while ( ppszPath[v57] );
  if ( v57 > v124 )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)Src,
      v57,
      v50,
      ppszPath);
  }
  else
  {
    v58 = Src;
    if ( v124 > 7 )
    {
      v58 = (void **)Src[0];
    }
    v123 = v57;
    v59 = 2 * v57;
    memmove_0(v58, ppszPath, 2 * v57);
    *(_WORD *)((char *)v58 + v59) = 0;
  }
  std::wstring::append(Src, L"\\Web\\Wallpaper\\ThemeD", 0x15uLL);
  if ( v53 == v30 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(&v108, v53, (__int64)Src);
  }
  else
  {
    *(_OWORD *)v53 = 0LL;
    v53[2] = 0LL;
    v53[3] = 0LL;
    v61 = v123;
    v62 = Src;
    if ( v124 > 7 )
    {
      v62 = (void **)Src[0];
    }
    if ( v123 > 0x7FFFFFFFFFFFFFFELL )
    {
      goto LABEL_102;
    }
    v53[3] = 7LL;
    if ( v61 > 7 )
    {
      v63 = std::wstring::_Calculate_growth((__int64)v53, v61);
      v64 = std::_Get_size_of_n<2>(v63 + 1);
      v65 = std::_Allocate<16,std::_Default_allocate_traits,0>(v64);
      *v53 = v65;
      v53[2] = v61;
      v53[3] = v63;
      memcpy_0(v65, v62, 2 * v61 + 2);
    }
    else
    {
      v53[2] = v61;
      *(_OWORD *)v53 = *(_OWORD *)v62;
    }
    *((_QWORD *)&v108 + 1) = v53 + 4;
  }
  SystemSettings::Personalization::GetNumOfImagesFromDirectories((__int64 *)&v108, (_QWORD **)&v114, v60, &v119);
  v116 = 0LL;
  v117 = 0LL;
  for ( i = 0; i < 5; ++i )
  {
    dwOptions[0] = i;
    v67 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", *(_QWORD *)dwOptions);
    v14 = v67;
    if ( v67 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        509LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
        (const char *)(unsigned int)v67);
LABEL_116:
      std::vector<std::wstring>::_Tidy((__int64)&v116);
      std::wstring::_Tidy_deallocate(Src);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      std::vector<std::wstring>::_Tidy((__int64)&v114);
      std::vector<std::wstring>::_Tidy((__int64)&v119);
      std::vector<std::wstring>::_Tidy((__int64)&v108);
      return v14;
    }
    pszPath[0] = 0LL;
    pszPath[1] = 0LL;
    *(_QWORD *)&v126 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszPath);
    pszPath[1] = (LPCWSTR)-1LL;
    *(_QWORD *)&v126 = -1LL;
    if ( (int)SHRegAllocData(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                ValueName,
                v68,
                (void **)pszPath) >= 0
      && PathFileExistsW(pszPath[0]) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(pszPath);
      CharLowerBuffW((LPWSTR)pszPath[0], (DWORD)pszPath[1]);
      std::wstring::wstring(v127, pszPath[0]);
      std::vector<std::wstring>::push_back(&v116, (__int64)v127);
      std::wstring::_Tidy_deallocate(v127);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszPath);
  }
  phkResult = 0LL;
  if ( !RegOpenKeyW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
          &phkResult) )
  {
    for ( j = 0; j < 5; ++j )
    {
      dwOptions[0] = j;
      v70 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", *(_QWORD *)dwOptions);
      v71 = v70;
      if ( v70 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          530LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
          (const char *)(unsigned int)v70);
        v72 = phkResult;
        phkResult = 0LL;
        if ( v72 )
        {
LABEL_123:
          RegCloseKey(v72);
        }
LABEL_124:
        std::vector<std::wstring>::_Tidy((__int64)&v116);
        std::wstring::_Tidy_deallocate(Src);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        std::vector<std::wstring>::_Tidy((__int64)&v114);
        std::vector<std::wstring>::_Tidy((__int64)&v119);
        std::vector<std::wstring>::_Tidy((__int64)&v108);
        return v71;
      }
      RegDeleteValueW(phkResult, ValueName);
    }
  }
  v73 = 0;
  v74 = (char *)v116;
  v75 = (__int64)(*((_QWORD *)&v116 + 1) - v116) >> 5;
  while ( 2 )
  {
    if ( v73 < v75 )
    {
      dwOptions[0] = v73;
      v76 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", *(_QWORD *)dwOptions);
      v14 = v76;
      if ( v76 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          538LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
          (const char *)(unsigned int)v76);
        v82 = phkResult;
        phkResult = 0LL;
        if ( v82 )
        {
          RegCloseKey(v82);
        }
        if ( v74 )
        {
          std::_Destroy_range<std::allocator<std::wstring>>((__int64)v74, *((__int64 *)&v116 + 1));
          std::_Deallocate<16,0>(v74, (v117 - (_QWORD)v74) & 0xFFFFFFFFFFFFFFE0uLL);
        }
        if ( v124 > 7 )
        {
          std::_Deallocate<16,0>(Src[0], 2 * v124 + 2);
        }
        v123 = 0LL;
        v124 = 7LL;
        LOWORD(Src[0]) = 0;
        if ( ppszPath )
        {
          CoTaskMemFree(ppszPath);
          ppszPath = 0LL;
        }
        v112 = 0LL;
        v113 = 0LL;
        v83 = (void *)v114;
        if ( (_QWORD)v114 )
        {
          std::_Destroy_range<std::allocator<std::wstring>>(v114, *((__int64 *)&v114 + 1));
          std::_Deallocate<16,0>(v83, (v115 - (_QWORD)v83) & 0xFFFFFFFFFFFFFFE0uLL);
        }
        v84 = (void *)v119;
        if ( (_QWORD)v119 )
        {
          std::_Destroy_range<std::allocator<std::wstring>>(v119, *((__int64 *)&v119 + 1));
          std::_Deallocate<16,0>(v84, (v120 - (_QWORD)v84) & 0xFFFFFFFFFFFFFFE0uLL);
        }
        v85 = (void *)v108;
        if ( (_QWORD)v108 )
        {
          std::_Destroy_range<std::allocator<std::wstring>>(v108, *((__int64 *)&v108 + 1));
          std::_Deallocate<16,0>(v85, ((char *)v109 - (_BYTE *)v85) & 0xFFFFFFFFFFFFFFE0uLL);
        }
        return v14;
      }
      v77 = &v74[32 * v73];
      if ( *((_QWORD *)v77 + 3) > 7uLL )
      {
        v77 = *(char **)v77;
      }
      v78 = -1LL;
      do
      {
        ++v78;
      }
      while ( *(_WORD *)&v77[2 * v78] );
      if ( v78 >= 0x7FFFFFFF )
      {
        LOWORD(v80) = 534;
      }
      else
      {
        hKey = 0LL;
        v79 = HKEY_CURRENT_USER;
        if ( !aSoftwareMicros_67[0] )
        {
          hKey = HKEY_CURRENT_USER;
          goto LABEL_137;
        }
        v80 = RegCreateKeyExW(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                0,
                0LL,
                0,
                2u,
                0LL,
                &hKey,
                0LL);
        if ( !v80 )
        {
          v79 = hKey;
LABEL_137:
          v80 = RegSetValueExW(v79, ValueName, 0, 1u, (const BYTE *)v77, 2 * v78 + 2);
          if ( hKey != HKEY_CURRENT_USER )
          {
            RegCloseKey(hKey);
          }
        }
        if ( v80 <= 0 )
        {
LABEL_143:
          if ( v80 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              539LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
              (const char *)(unsigned int)v80);
            v81 = phkResult;
            phkResult = 0LL;
            if ( v81 )
            {
              RegCloseKey(v81);
            }
            std::vector<std::wstring>::_Tidy((__int64)&v116);
            std::wstring::_Tidy_deallocate(Src);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
            std::vector<std::wstring>::_Tidy((__int64)&v114);
            std::vector<std::wstring>::_Tidy((__int64)&v119);
            std::vector<std::wstring>::_Tidy((__int64)&v108);
            return (unsigned int)v80;
          }
          ++v73;
          continue;
        }
      }
      v80 = (unsigned __int16)v80 | 0x80070000;
      goto LABEL_143;
    }
    break;
  }
  v86 = 0;
  v87 = 0LL;
  v88 = 0;
  v89 = (char *)v119;
  while ( v88 < 5 )
  {
    dwOptions[0] = v88;
    v90 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", *(_QWORD *)dwOptions);
    v14 = v90;
    if ( v90 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        547LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
        (const char *)(unsigned int)v90);
      v102 = phkResult;
      phkResult = 0LL;
      if ( v102 )
      {
        RegCloseKey(v102);
      }
      goto LABEL_116;
    }
    v91 = 0LL;
    pszPath[0] = 0LL;
    pszPath[1] = (LPCWSTR)-1LL;
    *(_QWORD *)&v126 = -1LL;
    v92 = HKEY_CURRENT_USER;
    hkey = HKEY_CURRENT_USER;
    if ( aSoftwareMicros_67[0] )
    {
      v93 = RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
              0,
              1u,
              &hkey);
      v86 = 1;
      v92 = hkey;
    }
    else
    {
      v93 = 0;
    }
    if ( v93 )
    {
      goto LABEL_180;
    }
    LODWORD(hKey) = 256;
    ValueW = RegGetValueW(v92, 0LL, ValueName, 2u, 0LL, pvData, (LPDWORD)&hKey);
    v93 = ValueW;
    if ( !ValueW || ValueW == 234 )
    {
      v95 = (WCHAR *)CoTaskMemAlloc((unsigned int)hKey);
      v91 = v95;
      pszPath[0] = v95;
      if ( v95 )
      {
        if ( v93 )
        {
          v93 = 0;
          if ( RegGetValueW(hkey, 0LL, ValueName, 2u, 0LL, v95, (LPDWORD)&hKey) )
          {
            v93 = 1003;
            CoTaskMemFree(v91);
          }
        }
        else
        {
          memcpy_0(v95, pvData, (unsigned int)hKey);
        }
      }
      else
      {
        v93 = 14;
      }
    }
    if ( v86 )
    {
      RegCloseKey(hkey);
    }
    v96 = v93 < 0;
    if ( v93 )
    {
LABEL_180:
      v91 = 0LL;
      pszPath[0] = 0LL;
      v74 = (char *)v116;
      v96 = v93 < 0;
      if ( v93 > 0 )
      {
        v96 = 1;
      }
    }
    if ( v96 )
    {
      v97 = (__int64)(*((_QWORD *)&v119 + 1) - (_QWORD)v89) >> 5;
      v98 = (__int64)&v89[32 * v87];
      while ( v87 < v97 )
      {
        v99 = std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,std::wstring>(
                &v121,
                (__int64 *)v74,
                *((__int64 **)&v116 + 1),
                v98);
        if ( *v99 == *((__int64 **)&v116 + 1) )
        {
          v100 = &v89[32 * v87];
          if ( *((_QWORD *)v100 + 3) > 7uLL )
          {
            v100 = *(char **)v100;
          }
          v101 = SHRegSetString(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                   ValueName,
                   (const BYTE *)v100);
          v71 = v101;
          if ( v101 >= 0 )
          {
            ++v87;
            break;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            556LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
            (const char *)(unsigned int)v101);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszPath);
          v72 = phkResult;
          phkResult = 0LL;
          if ( !v72 )
          {
            goto LABEL_124;
          }
          goto LABEL_123;
        }
        ++v87;
        v98 += 32LL;
      }
    }
    if ( v91 )
    {
      CoTaskMemFree(v91);
    }
    ++v88;
    v86 = 0;
  }
  v103 = phkResult;
  phkResult = 0LL;
  if ( v103 )
  {
    RegCloseKey(v103);
  }
  if ( v74 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>((__int64)v74, *((__int64 *)&v116 + 1));
    std::_Deallocate<16,0>(v74, (v117 - (_QWORD)v74) & 0xFFFFFFFFFFFFFFE0uLL);
  }
  if ( v124 > 7 )
  {
    std::_Deallocate<16,0>(Src[0], 2 * v124 + 2);
  }
  v123 = 0LL;
  v124 = 7LL;
  LOWORD(Src[0]) = 0;
  if ( ppszPath )
  {
    CoTaskMemFree(ppszPath);
    ppszPath = 0LL;
  }
  v112 = 0LL;
  v113 = 0LL;
  v104 = (void *)v114;
  if ( (_QWORD)v114 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(v114, *((__int64 *)&v114 + 1));
    std::_Deallocate<16,0>(v104, (v115 - (_QWORD)v104) & 0xFFFFFFFFFFFFFFE0uLL);
  }
  if ( v89 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>((__int64)v89, *((__int64 *)&v119 + 1));
    std::_Deallocate<16,0>(v89, (v120 - (_QWORD)v89) & 0xFFFFFFFFFFFFFFE0uLL);
  }
  v105 = (void *)v108;
  if ( (_QWORD)v108 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(v108, *((__int64 *)&v108 + 1));
    std::_Deallocate<16,0>(v105, ((char *)v109 - (_BYTE *)v105) & 0xFFFFFFFFFFFFFFE0uLL);
  }
  return 0LL;
}
