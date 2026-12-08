/*
 * XREFs of ?SaveDataToJson@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIJsonObject@Json@Data@Windows@@@Z
 * Callers:
 *     ?SaveDataToDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@UGameMruItem@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@0@@Z
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIJsonObject@Json@Data@1@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIJsonArray@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonArray@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$As@UIJsonValue@Json@Data@Windows@@@?$ComPtr@UIJsonArray@Json@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIJsonValue@Json@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonValueStatics@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetSortedAppList@RecentAppsCache@Discover@PenWorkspace@@AEAAJAEAV?$vector@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@V?$allocator@V?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@2@@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::SaveDataToJson(
        RTL_SRWLOCK *this,
        struct Windows::Data::Json::IJsonObject **a2)
{
  HSTRING v2; // r13
  unsigned __int64 v3; // rdi
  HRESULT v4; // eax
  int v5; // eax
  HRESULT v6; // eax
  int v7; // eax
  unsigned __int64 **v8; // rbx
  int v9; // eax
  int v10; // ebx
  int v11; // ecx
  __int64 v12; // r15
  void *v13; // r14
  __int64 v14; // rax
  unsigned __int64 v15; // rdi
  HRESULT v16; // eax
  HSTRING v17; // rbx
  int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, HSTRING, HSTRING *); // r12
  const WCHAR *v22; // rsi
  unsigned int v23; // eax
  UINT32 v24; // edx
  HRESULT v25; // eax
  int v26; // eax
  __int64 (__fastcall ***v27)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v28)(_QWORD, HSTRING, __int64); // r12
  __int64 v29; // r13
  unsigned __int64 v30; // rdi
  unsigned int v31; // eax
  UINT32 v32; // edx
  HRESULT v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rbx
  __int64 (__fastcall *v36)(__int64, __int64, HSTRING *); // rdi
  __int64 v37; // rcx
  __int64 (__fastcall ***v38)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v39)(_QWORD, HSTRING, __int64); // r12
  __int64 v40; // r13
  unsigned __int64 v41; // rdi
  unsigned int v42; // eax
  UINT32 v43; // edx
  HRESULT v44; // eax
  __int64 v45; // rbx
  __int64 (__fastcall *v46)(__int64, _QWORD, HSTRING *); // rdi
  __int64 v47; // rcx
  __int64 (__fastcall ***v48)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v49)(_QWORD, HSTRING, __int64); // r12
  __int64 v50; // r13
  unsigned __int64 v51; // rdi
  unsigned int v52; // eax
  UINT32 v53; // edx
  HRESULT v54; // eax
  __int64 v55; // rbx
  __int64 (__fastcall *v56)(__int64, _QWORD, HSTRING *); // rdi
  __int64 v57; // rcx
  __int64 (__fastcall ***v58)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v59)(_QWORD, HSTRING, __int64); // r12
  __int64 v60; // r13
  unsigned __int64 v61; // rdi
  unsigned int v62; // eax
  UINT32 v63; // edx
  HRESULT v64; // eax
  int v65; // eax
  __int64 v66; // rdx
  __int64 v67; // rbx
  __int64 (__fastcall *v68)(__int64, __int64, HSTRING *); // rdi
  __int64 v69; // rcx
  __int64 (__fastcall ***v70)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v71)(_QWORD, HSTRING, HSTRING); // r12
  unsigned int v72; // eax
  UINT32 v73; // edx
  HRESULT v74; // eax
  __int64 (__fastcall ***v75)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v76)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v77; // rcx
  __int64 v78; // rcx
  __int64 (__fastcall ***v79)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v80; // rcx
  __int64 (__fastcall ***v81)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v82; // rcx
  unsigned __int64 **v83; // rcx
  __int64 v84; // rcx
  __int64 v86; // rcx
  __int64 (__fastcall ***v87)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v88; // rcx
  unsigned __int64 **v89; // rcx
  __int64 v90; // rcx
  void *v91; // rbx
  __int64 v92; // rdx
  __int64 v93; // rdx
  __int64 v94; // rdx
  struct Windows::Data::Json::IJsonObject **v95; // rsi
  struct Windows::Data::Json::IJsonObject *v96; // rsi
  __int64 (__fastcall *v97)(struct Windows::Data::Json::IJsonObject *, PVOID, __int64); // rbx
  __int64 v98; // rdi
  HSTRING_HEADER *v99; // rax
  HSTRING v100; // [rsp+20h] [rbp-79h] BYREF
  HSTRING v101; // [rsp+28h] [rbp-71h] BYREF
  __int64 (__fastcall ***v102)(_QWORD, _QWORD, _QWORD); // [rsp+30h] [rbp-69h] BYREF
  unsigned __int64 **v103; // [rsp+38h] [rbp-61h] BYREF
  HSTRING v104; // [rsp+40h] [rbp-59h] BYREF
  __int128 v105; // [rsp+48h] [rbp-51h] BYREF
  __int64 v106; // [rsp+58h] [rbp-41h]
  __int64 v107; // [rsp+60h] [rbp-39h] BYREF
  unsigned __int64 v108; // [rsp+68h] [rbp-31h]
  __int64 v109; // [rsp+70h] [rbp-29h] BYREF
  int v110; // [rsp+78h] [rbp-21h]
  int v111; // [rsp+7Ch] [rbp-1Dh]
  __int64 (__fastcall ***v112)(_QWORD, GUID *, _QWORD); // [rsp+80h] [rbp-19h] BYREF
  __int64 v113; // [rsp+88h] [rbp-11h]
  struct Windows::Data::Json::IJsonObject **v114; // [rsp+90h] [rbp-9h]
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-1h] BYREF
  HSTRING string; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v114 = a2;
  v2 = 0LL;
  *a2 = 0LL;
  v105 = 0LL;
  v106 = 0LL;
  LODWORD(v3) = PenWorkspace::Discover::RecentAppsCache::GetSortedAppList(this, (__int64)&v105);
  if ( (v3 & 0x80000000) != 0LL )
  {
    goto LABEL_124;
  }
  v101 = 0LL;
  string = 0LL;
  v4 = WindowsCreateStringReference(L"Windows.Data.Json.JsonValue", 0x1Bu, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    goto LABEL_122;
  }
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonValueStatics>>(
         (__int64)string,
         (__int64 *)&v101);
  LODWORD(v3) = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      784LL,
      (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)(unsigned int)v5);
LABEL_126:
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v101);
    goto LABEL_127;
  }
  v103 = 0LL;
  string = 0LL;
  v6 = WindowsCreateStringReference(L"Windows.Data.Json.JsonArray", 0x1Bu, &hstringHeader, &string);
  if ( v6 < 0 )
  {
    goto LABEL_123;
  }
  v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray>>(
         (__int64)string,
         (__int64 *)&v103);
  LODWORD(v3) = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      787LL,
      (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)(unsigned int)v7);
LABEL_132:
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v103);
    goto LABEL_126;
  }
  v104 = 0LL;
  v8 = v103;
  v3 = **v103;
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v104);
  v9 = ((__int64 (__fastcall *)(unsigned __int64 **, GUID *, HSTRING *))v3)(
         v8,
         &GUID_d44662bc_dce3_59a8_9272_4b210f33908b,
         &v104);
  LODWORD(v3) = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      790LL,
      (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v104);
    goto LABEL_132;
  }
  v10 = 0;
  v110 = 0;
  v11 = 0;
  v12 = *((_QWORD *)&v105 + 1);
  v13 = (void *)v105;
  v14 = (__int64)(*((_QWORD *)&v105 + 1) - v105) >> 4;
  v113 = v14;
  v15 = v105;
LABEL_8:
  v108 = v15;
  v111 = v11;
  if ( v11 >= (int)v14 || v10 >= 30 )
  {
    v109 = 0LL;
    v18 = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonArray>::As<Windows::Data::Json::IJsonValue>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v103,
            &v109);
    if ( v18 < 0 )
    {
      v94 = 828LL;
    }
    else
    {
      string = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Data.Json.JsonObject",
        0x1Du,
        0x1Cu);
      v95 = v114;
      v18 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>((__int64)string, v114);
      if ( v18 >= 0 )
      {
        v96 = *v95;
        v97 = *(__int64 (__fastcall **)(struct Windows::Data::Json::IJsonObject *, PVOID, __int64))(*(_QWORD *)v96 + 56LL);
        v98 = v109;
        v99 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)&off_1807742A8);
        v18 = v97(v96, v99[1].Reserved.Reserved1, v98);
        if ( v18 >= 0 )
        {
          Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(&v109);
          Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v104);
          Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v103);
          Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v101);
          if ( v13 )
          {
            std::_Destroy_range<std::allocator<std::shared_ptr<GameMruItem>>>((__int64)v13, v12);
            std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)((v106 - (_QWORD)v13) & 0xFFFFFFFFFFFFFFF0uLL));
          }
          return 0LL;
        }
        v94 = 831LL;
      }
      else
      {
        v94 = 830LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v94,
      (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(&v109);
LABEL_150:
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v104);
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v103);
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v101);
LABEL_101:
    if ( v13 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<GameMruItem>>>((__int64)v13, v12);
      std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)((v106 - (_QWORD)v13) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    return (unsigned int)v18;
  }
  if ( *(int *)(*(_QWORD *)v15 + 32LL) < 3 )
  {
    goto LABEL_83;
  }
  v102 = 0LL;
  string = 0LL;
  v16 = WindowsCreateStringReference(L"Windows.Data.Json.JsonObject", 0x1Cu, &hstringHeader, &string);
  if ( v16 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16);
LABEL_116:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v74);
    __debugbreak();
  }
  v17 = string;
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v102);
  v102 = 0LL;
  v112 = 0LL;
  v18 = RoActivateInstance((__int64)v17, (__int64)&v112);
  if ( v18 >= 0 )
  {
    v19 = *(_QWORD *)&GUID_064e24dd_29c2_4f83_9ac1_9ee11578beb3.Data1
        - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_064e24dd_29c2_4f83_9ac1_9ee11578beb3.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
    {
      v19 = *(_QWORD *)GUID_064e24dd_29c2_4f83_9ac1_9ee11578beb3.Data4
          - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    }
    if ( !v19 )
    {
      v102 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v112;
      goto LABEL_17;
    }
    goto LABEL_90;
  }
  while ( 1 )
  {
LABEL_17:
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        802LL,
        (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v18);
      goto LABEL_147;
    }
    v100 = v2;
    v20 = (__int64)v101;
    v21 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v101 + 80LL);
    v22 = *(const WCHAR **)v15;
    if ( *(_QWORD *)(*(_QWORD *)v15 + 24LL) > 7uLL )
    {
      v22 = *(const WCHAR **)v22;
    }
    string = v2;
    v3 = -1LL;
    do
    {
      ++v3;
    }
    while ( v22[v3] != (_WORD)v2 );
    if ( v3 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v23 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v3);
    v24 = v23 - 1;
    if ( (unsigned int)v3 < v23 )
    {
      v24 = v3;
    }
    v25 = WindowsCreateStringReference(v22, v24, &hstringHeader, &string);
    if ( v25 < 0 )
    {
      break;
    }
    v26 = v21(v20, string, &v100);
    v18 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        805LL,
        (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v26);
      v86 = (__int64)v100;
      if ( v100 )
      {
        v100 = v2;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
      }
      v87 = v102;
      if ( v102 )
      {
        v102 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v2;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v87)[2])(v87);
      }
      v88 = (__int64)v104;
      if ( v104 )
      {
        v104 = v2;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v88 + 16LL))(v88);
      }
      v89 = v103;
      if ( v103 )
      {
        v103 = (unsigned __int64 **)v2;
        ((void (__fastcall *)(unsigned __int64 **))(*v89)[2])(v89);
      }
      v90 = (__int64)v101;
      if ( v101 )
      {
        v101 = v2;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 16LL))(v90);
      }
      goto LABEL_101;
    }
    v27 = v102;
    v28 = (__int64 (__fastcall *)(_QWORD, HSTRING, __int64))(*v102)[7];
    v29 = (__int64)v100;
    string = 0LL;
    v30 = -1LL;
    do
    {
      ++v30;
    }
    while ( aAppid_1[v30] );
    if ( v30 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v31 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v30);
    v32 = v31 - 1;
    if ( (unsigned int)v30 < v31 )
    {
      v32 = v30;
    }
    v33 = WindowsCreateStringReference(L"AppID", v32, &hstringHeader, &string);
    if ( v33 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v33);
      __debugbreak();
    }
    v18 = v28(v27, string, v29);
    if ( v18 < 0 )
    {
      v93 = 806LL;
      goto LABEL_144;
    }
    v35 = (__int64)v101;
    v36 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING *))(*(_QWORD *)v101 + 72LL);
    v37 = (__int64)v100;
    if ( v100 )
    {
      v100 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
    }
    v18 = v36(v35, v34, &v100);
    if ( v18 < 0 )
    {
      v93 = 808LL;
      goto LABEL_144;
    }
    v38 = v102;
    v39 = (__int64 (__fastcall *)(_QWORD, HSTRING, __int64))(*v102)[7];
    v40 = (__int64)v100;
    string = 0LL;
    v41 = -1LL;
    do
    {
      ++v41;
    }
    while ( aPenusagesec[v41] );
    if ( v41 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v42 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v41);
    v43 = v42 - 1;
    if ( (unsigned int)v41 < v42 )
    {
      v43 = v41;
    }
    v44 = WindowsCreateStringReference(L"PenUsageSec", v43, &hstringHeader, &string);
    if ( v44 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v44);
      __debugbreak();
    }
    v18 = v39(v38, string, v40);
    if ( v18 < 0 )
    {
      v93 = 809LL;
      goto LABEL_144;
    }
    v45 = (__int64)v101;
    v46 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v101 + 72LL);
    v47 = (__int64)v100;
    if ( v100 )
    {
      v100 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
    }
    v18 = v46(v45, *(unsigned int *)(*(_QWORD *)v108 + 36LL), &v100);
    if ( v18 < 0 )
    {
      v93 = 811LL;
      goto LABEL_144;
    }
    v48 = v102;
    v49 = (__int64 (__fastcall *)(_QWORD, HSTRING, __int64))(*v102)[7];
    v50 = (__int64)v100;
    string = 0LL;
    v51 = -1LL;
    do
    {
      ++v51;
    }
    while ( aLastswitchedlo[v51] );
    if ( v51 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v52 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v51);
    v53 = v52 - 1;
    if ( (unsigned int)v51 < v52 )
    {
      v53 = v51;
    }
    v54 = WindowsCreateStringReference(L"LastSwitchedLowPart", v53, &hstringHeader, &string);
    if ( v54 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v54);
      __debugbreak();
    }
    v18 = v49(v48, string, v50);
    if ( v18 < 0 )
    {
      v93 = 812LL;
      goto LABEL_144;
    }
    v55 = (__int64)v101;
    v56 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v101 + 72LL);
    v57 = (__int64)v100;
    if ( v100 )
    {
      v100 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
    }
    v18 = v56(v55, *(unsigned int *)(*(_QWORD *)v108 + 40LL), &v100);
    if ( v18 < 0 )
    {
      v93 = 814LL;
      goto LABEL_144;
    }
    v58 = v102;
    v59 = (__int64 (__fastcall *)(_QWORD, HSTRING, __int64))(*v102)[7];
    v60 = (__int64)v100;
    string = 0LL;
    v61 = -1LL;
    do
    {
      ++v61;
    }
    while ( aLastswitchedhi[v61] );
    if ( v61 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v62 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v61);
    v63 = v62 - 1;
    if ( (unsigned int)v61 < v62 )
    {
      v63 = v61;
    }
    v64 = WindowsCreateStringReference(L"LastSwitchedHighPart", v63, &hstringHeader, &string);
    if ( v64 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v64);
      __debugbreak();
    }
    v65 = v59(v58, string, v60);
    v18 = v65;
    if ( v65 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        815LL,
        (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v65);
      v80 = (__int64)v100;
      if ( v100 )
      {
        v100 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
      }
      v81 = v102;
      if ( v102 )
      {
        v102 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v81)[2])(v81);
      }
      v82 = (__int64)v104;
      if ( v104 )
      {
        v104 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
      }
      v83 = v103;
      if ( v103 )
      {
        v103 = 0LL;
        ((void (__fastcall *)(unsigned __int64 **))(*v83)[2])(v83);
      }
      v84 = (__int64)v101;
      if ( v101 )
      {
        v101 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
      }
      goto LABEL_101;
    }
    v67 = (__int64)v101;
    v68 = *(__int64 (__fastcall **)(__int64, __int64, HSTRING *))(*(_QWORD *)v101 + 64LL);
    v69 = (__int64)v100;
    if ( v100 )
    {
      v100 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
    }
    LOBYTE(v66) = *(_BYTE *)(*(_QWORD *)v108 + 44LL);
    v18 = v68(v67, v66, &v100);
    if ( v18 < 0 )
    {
      v93 = 817LL;
LABEL_144:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v93,
        (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
        (const char *)(unsigned int)v18);
      goto LABEL_145;
    }
    v70 = v102;
    v71 = (__int64 (__fastcall *)(_QWORD, HSTRING, HSTRING))(*v102)[7];
    v2 = v100;
    string = 0LL;
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( aPrepopulated[v15] );
    if ( v15 <= 0xFFFFFFFF )
    {
      v72 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v15);
      v73 = v72 - 1;
      if ( (unsigned int)v15 < v72 )
      {
        v73 = v15;
      }
      v74 = WindowsCreateStringReference(L"PrePopulated", v73, &hstringHeader, &string);
      if ( v74 < 0 )
      {
        goto LABEL_116;
      }
      v18 = v71(v70, string, v2);
      v2 = 0LL;
      if ( v18 < 0 )
      {
        v93 = 818LL;
        goto LABEL_144;
      }
      v107 = 0LL;
      v75 = v102;
      v76 = (__int64 (__fastcall *)(_QWORD, GUID *, __int64 *))**v102;
      Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(&v107);
      v18 = v76(v75, &GUID_a3219ecb_f0b3_4dcd_beee_19d48cd3ed1e, &v107);
      if ( v18 < 0 )
      {
        v92 = 821LL;
LABEL_135:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v92,
          (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
          (const char *)(unsigned int)v18);
        Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(&v107);
LABEL_145:
        Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v100);
LABEL_147:
        Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v102);
        goto LABEL_150;
      }
      v18 = (*(__int64 (__fastcall **)(HSTRING, __int64))(*(_QWORD *)v104 + 104LL))(v104, v107);
      if ( v18 < 0 )
      {
        v92 = 822LL;
        goto LABEL_135;
      }
      v10 = ++v110;
      v77 = v107;
      if ( v107 )
      {
        v107 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
      }
      v78 = (__int64)v100;
      if ( v100 )
      {
        v100 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
      }
      v79 = v102;
      if ( v102 )
      {
        v102 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v79)[2])(v79);
      }
      v15 = v108;
      v11 = v111;
LABEL_83:
      ++v11;
      v15 += 16LL;
      LODWORD(v14) = v113;
      goto LABEL_8;
    }
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
LABEL_90:
    v18 = (**v112)(v112, &GUID_064e24dd_29c2_4f83_9ac1_9ee11578beb3, &v102);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD)))(*v112)[2])(v112);
  }
  Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v25);
LABEL_122:
  Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
LABEL_123:
  Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
LABEL_124:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    781LL,
    (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
    (const char *)(unsigned int)v3);
LABEL_127:
  v91 = (void *)v105;
  if ( (_QWORD)v105 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<GameMruItem>>>(v105, *((__int64 *)&v105 + 1));
    std::_Deallocate<16,0>(v91, (const struct std::nothrow_t *)((v106 - (_QWORD)v91) & 0xFFFFFFFFFFFFFFF0uLL));
  }
  return (unsigned int)v3;
}
