/*
 * XREFs of ?LoadJsonDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAUIJsonObject@Json@Data@Windows@@@Z
 * Callers:
 *     ?LoadDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@XZ
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Find_last@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z
 *     ??$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Check_max_size@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@2@$0A@@std@@@std@@IEBAXXZ
 *     ?_Check_rehash_required_1@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Rehash_for_1@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsShellExperienceAppId@CallerIdentity@@YA_NPEBG@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::IsAppInBlackList
 *     memmove_0
 */

// Hidden C++ exception states: #wind=19 #try_helpers=1
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::LoadJsonDataFromDisk(
        RTL_SRWLOCK *this,
        struct Windows::Data::Json::IJsonObject *a2)
{
  unsigned __int64 v3; // r13
  __int64 (__fastcall *v4)(struct Windows::Data::Json::IJsonObject *, HSTRING, _QWORD); // r15
  unsigned __int64 v5; // rbx
  unsigned int v6; // eax
  UINT32 v7; // edx
  HRESULT v8; // eax
  int v9; // eax
  __int64 (__fastcall *v10)(unsigned __int64, GUID *, __int64 *); // rdi
  int v11; // eax
  __int64 v12; // r12
  unsigned int v13; // r14d
  __int64 (__fastcall *v14)(unsigned __int64, _QWORD, unsigned __int64 *); // rdi
  int v15; // eax
  __int64 (__fastcall *v16)(unsigned __int64, unsigned __int64 *); // rdi
  int v17; // eax
  __int64 (__fastcall *v18)(unsigned __int64, HSTRING, HSTRING *); // rdi
  __int64 v19; // r15
  unsigned __int64 v20; // rdx
  __int64 v21; // r14
  HRESULT v22; // eax
  int v23; // eax
  __int64 v24; // rdi
  unsigned __int64 v25; // rdx
  HRESULT v26; // eax
  int v27; // eax
  unsigned __int64 v28; // rdx
  HRESULT v29; // eax
  int v30; // eax
  __int64 (__fastcall *v31)(unsigned __int64, HSTRING, double *); // rdi
  unsigned __int64 v32; // rdx
  HRESULT v33; // eax
  int v34; // eax
  unsigned __int64 v35; // rdx
  HRESULT v36; // eax
  void *v37; // rax
  PCWSTR StringRawBuffer; // rax
  __int64 v39; // r8
  unsigned __int64 v40; // rdx
  WCHAR *v41; // r15
  __int64 v42; // rbx
  __int64 v43; // rcx
  __int64 v44; // rdx
  const WCHAR *v45; // rcx
  char *Ptr; // rcx
  __int64 v47; // rax
  __int64 v48; // rdx
  const WCHAR *v49; // r8
  signed __int64 v50; // r8
  RTL_SRWLOCK *v51; // r14
  __int64 v52; // r8
  const WCHAR *v53; // rdx
  __int64 v54; // r9
  unsigned __int64 v55; // rcx
  unsigned __int64 v56; // r8
  __int64 v57; // r8
  _QWORD *v58; // rcx
  _QWORD *v59; // r15
  _QWORD *v60; // r10
  _QWORD *v61; // rdx
  __int64 v62; // r8
  const WCHAR *v63; // r9
  signed __int64 v64; // r9
  __int64 v65; // rcx
  __int64 v66; // rcx
  char *v67; // r14
  __int64 v68; // rdi
  char **v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rax
  _QWORD *v72; // r8
  __int64 v73; // rcx
  const WCHAR *v74; // r8
  const wchar_t *v75; // rdx
  signed __int64 v76; // r8
  __int64 v77; // rcx
  __int64 (__fastcall ***v78)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 (__fastcall ***v80)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v81; // rcx
  __int64 v82; // rcx
  __int64 v83; // rcx
  __int64 (__fastcall ***v84)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v85; // rcx
  __int64 v86; // rcx
  __int64 v87; // rcx
  __int64 (__fastcall ***v88)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v89; // rdx
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // rcx
  __int64 v93; // rcx
  __int64 (__fastcall ***v94)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v95; // rcx
  __int64 (__fastcall ***v96)(_QWORD, _QWORD, _QWORD); // rcx
  int v97; // [rsp+20h] [rbp-1B8h] BYREF
  unsigned __int64 v98; // [rsp+28h] [rbp-1B0h] BYREF
  HSTRING v99; // [rsp+30h] [rbp-1A8h] BYREF
  unsigned __int64 v100; // [rsp+38h] [rbp-1A0h] BYREF
  __int64 (__fastcall ***v101)(_QWORD, _QWORD, _QWORD); // [rsp+40h] [rbp-198h] BYREF
  __int64 v102; // [rsp+48h] [rbp-190h] BYREF
  __int64 v103; // [rsp+50h] [rbp-188h]
  unsigned int v104; // [rsp+58h] [rbp-180h]
  unsigned int v105; // [rsp+5Ch] [rbp-17Ch] BYREF
  int v106; // [rsp+60h] [rbp-178h]
  unsigned int v107; // [rsp+64h] [rbp-174h]
  double v108; // [rsp+68h] [rbp-170h] BYREF
  double v109; // [rsp+70h] [rbp-168h] BYREF
  double v110; // [rsp+78h] [rbp-160h] BYREF
  RTL_SRWLOCK *v111; // [rsp+80h] [rbp-158h]
  __int64 v112; // [rsp+88h] [rbp-150h] BYREF
  std::_Ref_count_base *v113; // [rsp+90h] [rbp-148h]
  __int64 v114; // [rsp+98h] [rbp-140h]
  char *v115; // [rsp+A0h] [rbp-138h]
  unsigned __int64 v116; // [rsp+A8h] [rbp-130h]
  __int64 v117; // [rsp+C0h] [rbp-118h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+D0h] [rbp-108h] BYREF
  HSTRING string; // [rsp+E8h] [rbp-F0h] BYREF
  HSTRING_HEADER v120; // [rsp+F0h] [rbp-E8h] BYREF
  HSTRING v121; // [rsp+108h] [rbp-D0h] BYREF
  HSTRING_HEADER v122; // [rsp+110h] [rbp-C8h] BYREF
  HSTRING v123; // [rsp+128h] [rbp-B0h] BYREF
  HSTRING_HEADER v124; // [rsp+130h] [rbp-A8h] BYREF
  HSTRING v125; // [rsp+148h] [rbp-90h] BYREF
  HSTRING_HEADER v126; // [rsp+150h] [rbp-88h] BYREF
  HSTRING v127; // [rsp+168h] [rbp-70h] BYREF
  HSTRING_HEADER v128; // [rsp+170h] [rbp-68h] BYREF
  HSTRING v129; // [rsp+188h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v111 = this;
  v3 = 0LL;
  v104 = 0;
  v101 = 0LL;
  v4 = *(__int64 (__fastcall **)(struct Windows::Data::Json::IJsonObject *, HSTRING, _QWORD))(*(_QWORD *)a2 + 72LL);
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v101);
  string = 0LL;
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( aRecentitems[v5] );
  if ( v5 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    __debugbreak();
  }
  v6 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v5);
  v7 = v6 - 1;
  if ( (unsigned int)v5 < v6 )
  {
    v7 = v5;
  }
  v8 = WindowsCreateStringReference(L"RecentItems", v7, &hstringHeader, &string);
  if ( v8 < 0 )
  {
LABEL_165:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v8);
LABEL_166:
    v89 = 575LL;
    goto LABEL_168;
  }
  v9 = v4(a2, string, &v101);
  LODWORD(v5) = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      572LL,
      (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)(unsigned int)v9);
    v80 = v101;
    if ( v101 )
    {
      v101 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v80)[2])(v80);
    }
    return (unsigned int)v5;
  }
  v102 = 0LL;
  v5 = (unsigned __int64)v101;
  v10 = (__int64 (__fastcall *)(unsigned __int64, GUID *, __int64 *))**v101;
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(&v102);
  v11 = v10(v5, &GUID_d44662bc_dce3_59a8_9272_4b210f33908b, &v102);
  LODWORD(v5) = v11;
  if ( v11 < 0 )
  {
    goto LABEL_166;
  }
  v105 = 0;
  v12 = 0LL;
  v107 = 0;
  v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v102 + 56LL))(v102, &v105);
  LODWORD(v5) = v11;
  if ( v11 < 0 )
  {
    v89 = 579LL;
LABEL_168:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v89,
      (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)(unsigned int)v11);
LABEL_188:
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(&v102);
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v101);
    return (unsigned int)v5;
  }
  v13 = 0;
  v106 = 0;
  while ( v13 < v105 )
  {
    v100 = 0LL;
    v5 = v102;
    v14 = *(__int64 (__fastcall **)(unsigned __int64, _QWORD, unsigned __int64 *))(*(_QWORD *)v102 + 48LL);
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v100);
    v15 = v14(v5, v13, &v100);
    LODWORD(v5) = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        583LL,
        (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_172;
    }
    v98 = 0LL;
    v5 = v100;
    v16 = *(__int64 (__fastcall **)(unsigned __int64, unsigned __int64 *))(*(_QWORD *)v100 + 96LL);
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v98);
    v17 = v16(v5, &v98);
    LODWORD(v5) = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        586LL,
        (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v17);
      goto LABEL_171;
    }
    v99 = 0LL;
    v5 = v98;
    v18 = *(__int64 (__fastcall **)(unsigned __int64, HSTRING, HSTRING *))(*(_QWORD *)v98 + 80LL);
    WindowsDeleteString(0LL);
    v99 = 0LL;
    v121 = 0LL;
    v19 = -1LL;
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( aAppid_1[v20] );
    v21 = 0xFFFFFFFFLL;
    if ( v20 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    if ( (int)v20 + 1 < (unsigned int)v20 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v22 = WindowsCreateStringReference(L"AppID", v20, &v120, &v121);
    if ( v22 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v22);
      __debugbreak();
    }
    v23 = v18(v5, v121, &v99);
    LODWORD(v5) = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        589LL,
        (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v23);
      WindowsDeleteString(v99);
      v99 = 0LL;
      v85 = v98;
      if ( v98 )
      {
        v98 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
      }
      v86 = v100;
      if ( v100 )
      {
        v100 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
      }
      v87 = v102;
      if ( v102 )
      {
        v102 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 16LL))(v87);
      }
      v88 = v101;
      if ( v101 )
      {
        v101 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v88)[2])(v88);
      }
      return (unsigned int)v5;
    }
    v108 = 0.0;
    v5 = v98;
    v24 = *(_QWORD *)(*(_QWORD *)v98 + 88LL);
    v123 = 0LL;
    v25 = -1LL;
    do
    {
      ++v25;
    }
    while ( aPenusagesec[v25] );
    if ( v25 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    if ( (int)v25 + 1 < (unsigned int)v25 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
LABEL_100:
      v53 = (const WCHAR *)v24;
      goto LABEL_70;
    }
    v26 = WindowsCreateStringReference(L"PenUsageSec", v25, &v122, &v123);
    if ( v26 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v26);
      __debugbreak();
    }
    v27 = ((__int64 (__fastcall *)(unsigned __int64, HSTRING, double *))v24)(v5, v123, &v108);
    LODWORD(v5) = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        592LL,
        (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v27);
      WindowsDeleteString(v99);
      v99 = 0LL;
      v81 = v98;
      if ( v98 )
      {
        v98 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 16LL))(v81);
      }
      v82 = v100;
      if ( v100 )
      {
        v100 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
      }
      v83 = v102;
      if ( v102 )
      {
        v102 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 16LL))(v83);
      }
      v84 = v101;
      if ( v101 )
      {
        v101 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v84)[2])(v84);
      }
      return (unsigned int)v5;
    }
    v109 = 0.0;
    v5 = v98;
    v24 = *(_QWORD *)(*(_QWORD *)v98 + 88LL);
    v125 = 0LL;
    v28 = -1LL;
    do
    {
      ++v28;
    }
    while ( aLastswitchedlo[v28] );
    if ( v28 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
LABEL_105:
      v45 = *(const WCHAR **)v24;
      goto LABEL_53;
    }
    if ( (int)v28 + 1 < (unsigned int)v28 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v29 = WindowsCreateStringReference(L"LastSwitchedLowPart", v28, &v124, &v125);
    if ( v29 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v29);
      __debugbreak();
    }
    v30 = ((__int64 (__fastcall *)(unsigned __int64, HSTRING, double *))v24)(v5, v125, &v109);
    LODWORD(v5) = v30;
    if ( v30 < 0 )
    {
      v90 = 595LL;
      goto LABEL_175;
    }
    v110 = 0.0;
    v5 = v98;
    v31 = *(__int64 (__fastcall **)(unsigned __int64, HSTRING, double *))(*(_QWORD *)v98 + 88LL);
    v127 = 0LL;
    v32 = -1LL;
    do
    {
      ++v32;
    }
    while ( aLastswitchedhi[v32] );
    if ( v32 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    if ( (int)v32 + 1 < (unsigned int)v32 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v33 = WindowsCreateStringReference(L"LastSwitchedHighPart", v32, &v126, &v127);
    if ( v33 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v33);
      __debugbreak();
    }
    v34 = v31(v5, v127, &v110);
    LODWORD(v5) = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        598LL,
        (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v34);
      WindowsDeleteString(v99);
      v99 = 0LL;
      v91 = v98;
      if ( v98 )
      {
        v98 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v91 + 16LL))(v91);
      }
      v92 = v100;
      if ( v100 )
      {
        v100 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v92 + 16LL))(v92);
      }
      v93 = v102;
      if ( v102 )
      {
        v102 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v93 + 16LL))(v93);
      }
      v94 = v101;
      if ( v101 )
      {
        v101 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v94)[2])(v94);
      }
      return (unsigned int)v5;
    }
    LOBYTE(v97) = 0;
    v5 = v98;
    v24 = *(_QWORD *)(*(_QWORD *)v98 + 96LL);
    v129 = 0LL;
    v35 = -1LL;
    do
    {
      ++v35;
    }
    while ( aPrepopulated[v35] );
    if ( v35 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
LABEL_108:
      v41 = (WCHAR *)v24;
LABEL_49:
      *(_QWORD *)(v24 + 16) = v40;
      v42 = v40;
      memmove_0(v41, StringRawBuffer, 2 * v40);
      v41[v42] = 0;
      v19 = v24;
      v43 = v24;
      v44 = v24;
      goto LABEL_50;
    }
    if ( (int)v35 + 1 < (unsigned int)v35 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v36 = WindowsCreateStringReference(L"PrePopulated", v35, &v128, &v129);
    if ( v36 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v36);
      goto LABEL_165;
    }
    v30 = ((__int64 (__fastcall *)(unsigned __int64, HSTRING, int *))v24)(v5, v129, &v97);
    LODWORD(v5) = v30;
    if ( v30 < 0 )
    {
      v90 = 601LL;
LABEL_175:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v90,
        (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v30);
      WindowsDeleteString(v99);
      v99 = 0LL;
LABEL_171:
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v98);
LABEL_172:
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v100);
      goto LABEL_188;
    }
    v37 = operator new(72LL);
    v21 = std::_Ref_count_obj2<PenWorkspace::Discover::AppUsageData>::_Ref_count_obj2<PenWorkspace::Discover::AppUsageData>((__int64)v37);
    v104 = v3 | 1;
    v24 = v21 + 16;
    v112 = v21 + 16;
    v113 = (std::_Ref_count_base *)v21;
    StringRawBuffer = WindowsGetStringRawBuffer(v99, 0LL);
    v40 = -1LL;
    do
    {
      ++v40;
    }
    while ( StringRawBuffer[v40] );
    v3 = v21 + 40;
    if ( v40 <= *(_QWORD *)(v21 + 40) )
    {
      if ( *(_QWORD *)v3 <= 7uLL )
      {
        goto LABEL_108;
      }
      v41 = *(WCHAR **)v24;
      goto LABEL_49;
    }
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      v24,
      v40,
      v39,
      StringRawBuffer);
    v19 = v21 + 16;
    v43 = v21 + 16;
    v44 = v21 + 16;
LABEL_50:
    *(_DWORD *)(v19 + 32) = (int)v108;
    *(_DWORD *)(v43 + 36) = (int)v109;
    *(_DWORD *)(v44 + 40) = (int)v110;
    *(_BYTE *)(v24 + 44) = (_BYTE)v97 != 0;
    if ( v21 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v21 + 8));
      v24 = v112;
    }
    v45 = (const WCHAR *)v24;
    if ( *(_QWORD *)v3 > 7uLL )
    {
      goto LABEL_105;
    }
LABEL_53:
    if ( CallerIdentity::IsShellExperienceAppId(v45, (const unsigned __int16 *)v44) )
    {
      goto LABEL_66;
    }
    Ptr = (char *)v111[26].Ptr;
    if ( Ptr && *(_WORD *)Ptr )
    {
      v47 = -1LL;
      do
      {
        ++v47;
      }
      while ( *(_WORD *)&Ptr[2 * v47] );
      v48 = *(_QWORD *)(v24 + 16);
      v49 = (const WCHAR *)v24;
      if ( *(_QWORD *)v3 > 7uLL )
      {
        v49 = *(const WCHAR **)v24;
      }
      if ( v48 == v47 )
      {
        v50 = (char *)v49 - Ptr;
        while ( v48 )
        {
          if ( *(_WORD *)&Ptr[v50] != *(_WORD *)Ptr )
          {
            goto LABEL_115;
          }
          --v48;
          Ptr += 2;
        }
        goto LABEL_66;
      }
    }
LABEL_115:
    v73 = *(_QWORD *)(v24 + 16);
    v74 = (const WCHAR *)v24;
    if ( *(_QWORD *)v3 > 7uLL )
    {
      v74 = *(const WCHAR **)v24;
    }
    if ( v73 == 26 )
    {
      v75 = L"Microsoft.Windows.Explorer";
      v76 = (char *)v74 - (char *)L"Microsoft.Windows.Explorer";
      while ( v73 )
      {
        if ( *(const wchar_t *)((char *)v75 + v76) != *v75 )
        {
          goto LABEL_65;
        }
        --v73;
        ++v75;
      }
      goto LABEL_66;
    }
LABEL_65:
    if ( anonymous_namespace_::IsAppInBlackList((char *)v24) )
    {
      goto LABEL_66;
    }
    AcquireSRWLockShared((PSRWLOCK)(v24 + 48));
    if ( *(int *)(v19 + 32) < 15 )
    {
      if ( v24 != -48 )
      {
        ReleaseSRWLockShared((PSRWLOCK)(v24 + 48));
      }
LABEL_66:
      if ( v21 )
      {
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v21);
      }
      goto LABEL_68;
    }
    if ( v24 != -48 )
    {
      ReleaseSRWLockShared((PSRWLOCK)(v24 + 48));
    }
    if ( v21 )
    {
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v21);
    }
    v107 = v12 + 1;
LABEL_68:
    v51 = v111;
    v5 = (unsigned __int64)&v111[21];
    AcquireSRWLockExclusive(v111 + 21);
    v116 = v5;
    v12 = (__int64)&v51[2];
    v52 = *(_QWORD *)(v24 + 16);
    if ( *(_QWORD *)v3 <= 7uLL )
    {
      goto LABEL_100;
    }
    v53 = *(const WCHAR **)v24;
LABEL_70:
    v54 = 0xCBF29CE484222325uLL;
    v103 = 0xCBF29CE484222325uLL;
    v55 = 0LL;
    v56 = 2 * v52;
    if ( v56 )
    {
      do
      {
        v54 = 0x100000001B3LL * (*((unsigned __int8 *)v53 + v55) ^ (unsigned __int64)v54);
        v103 = v54;
        ++v55;
      }
      while ( v55 < v56 );
    }
    v57 = *(_QWORD *)(v12 + 24);
    v58 = *(_QWORD **)(v57 + 16 * (v54 & *(_QWORD *)(v12 + 48)) + 8);
    v59 = *(_QWORD **)(v12 + 8);
    if ( v58 == v59 )
    {
      goto LABEL_109;
    }
    v60 = *(_QWORD **)(v57 + 16 * (v54 & *(_QWORD *)(v12 + 48)));
    while ( 1 )
    {
      v61 = v58 + 2;
      if ( v58[5] > 7uLL )
      {
        v61 = (_QWORD *)*v61;
      }
      v62 = *(_QWORD *)(v24 + 16);
      v63 = (const WCHAR *)v24;
      if ( *(_QWORD *)(v24 + 24) > 7uLL )
      {
        v63 = *(const WCHAR **)v24;
      }
      if ( v62 == v58[4] )
      {
        break;
      }
LABEL_94:
      if ( v58 == v60 )
      {
        v59 = v58;
        v58 = 0LL;
        goto LABEL_84;
      }
      v58 = (_QWORD *)v58[1];
    }
    v64 = (char *)v63 - (char *)v61;
    while ( v62 )
    {
      if ( *(_WORD *)((char *)v61 + v64) != *(_WORD *)v61 )
      {
        goto LABEL_94;
      }
      --v62;
      v61 = (_QWORD *)((char *)v61 + 2);
    }
    v59 = (_QWORD *)*v58;
LABEL_84:
    if ( !v58 )
    {
LABEL_109:
      std::_Hash<std::_Umap_traits<std::wstring,std::shared_ptr<PenWorkspace::Discover::AppUsageData>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::shared_ptr<PenWorkspace::Discover::AppUsageData>>>,0>>::_Check_max_size(v12);
      v114 = v12 + 8;
      v115 = 0LL;
      v67 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(64LL);
      v115 = v67;
      std::wstring::wstring((__int64)(v67 + 16), (_RTL_CRITICAL_SECTION *)v24);
      std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>((_QWORD *)v67 + 6, &v112);
      if ( std::_Hash<std::_Umap_traits<std::wstring,std::shared_ptr<PenWorkspace::Discover::AppUsageData>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::shared_ptr<PenWorkspace::Discover::AppUsageData>>>,0>>::_Check_rehash_required_1(v12) )
      {
        std::_Hash<std::_Umap_traits<std::wstring,std::shared_ptr<PenWorkspace::Discover::AppUsageData>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::shared_ptr<PenWorkspace::Discover::AppUsageData>>>,0>>::_Rehash_for_1((_QWORD *)v12);
        v68 = v103;
        v59 = (_QWORD *)*std::_Hash<std::_Umap_traits<std::wstring,std::shared_ptr<PenWorkspace::Discover::AppUsageData>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::shared_ptr<PenWorkspace::Discover::AppUsageData>>>,0>>::_Find_last<std::wstring>(
                           (_QWORD *)v12,
                           &v117,
                           v67 + 16,
                           v103);
      }
      else
      {
        v68 = v103;
      }
      v115 = 0LL;
      v69 = (char **)v59[1];
      ++*(_QWORD *)(v12 + 16);
      *(_QWORD *)v67 = v59;
      *((_QWORD *)v67 + 1) = v69;
      *v69 = v67;
      v59[1] = v67;
      v70 = *(_QWORD *)(v12 + 24);
      v71 = 2 * (v68 & *(_QWORD *)(v12 + 48));
      v72 = *(_QWORD **)(v70 + 16 * (v68 & *(_QWORD *)(v12 + 48)));
      if ( v72 == *(_QWORD **)(v12 + 8) )
      {
        *(_QWORD *)(v70 + 16 * (v68 & *(_QWORD *)(v12 + 48))) = v67;
LABEL_130:
        *(_QWORD *)(v70 + 8 * v71 + 8) = v67;
        goto LABEL_85;
      }
      if ( v72 == v59 )
      {
        *(_QWORD *)(v70 + 16 * (v68 & *(_QWORD *)(v12 + 48))) = v67;
      }
      else if ( *(char ***)(v70 + 16 * (v68 & *(_QWORD *)(v12 + 48)) + 8) == v69 )
      {
        goto LABEL_130;
      }
    }
LABEL_85:
    if ( v5 )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)v5);
    }
    if ( v113 )
    {
      std::_Ref_count_base::_Decref(v113);
    }
    WindowsDeleteString(v99);
    v99 = 0LL;
    v65 = v98;
    if ( v98 )
    {
      v98 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
    }
    v66 = v100;
    if ( v100 )
    {
      v100 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
    }
    v13 = ++v106;
    v12 = v107;
    v3 = v104;
  }
  if ( (unsigned int)v12 >= 6 )
  {
    v95 = v102;
    if ( v102 )
    {
      v102 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v95 + 16LL))(v95);
    }
    v96 = v101;
    if ( v101 )
    {
      v101 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v96)[2])(v96);
    }
    return 0LL;
  }
  else
  {
    v77 = v102;
    if ( v102 )
    {
      v102 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
    }
    v78 = v101;
    if ( v101 )
    {
      v101 = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v78)[2])(v78);
    }
    return 2147500037LL;
  }
}
