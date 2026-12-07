/*
 * XREFs of ?InitializeFromContentIdObsolete@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z
 * Callers:
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@Services@4@PEAPEAUHBITMAP__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetGlyph@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentIdObsolete(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, PVOID, _QWORD); // rdi
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v12; // rdx
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64 *); // rdi
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r9
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, _QWORD, __int64 *); // rdi
  int v28; // eax
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, __int64 *); // rdi
  int v31; // eax
  __int64 v32; // rbx
  int (__fastcall *v33)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  HSTRING_HEADER *v34; // rax
  int HBitmapFromTargetedContentValue; // eax
  __int64 v36; // rdx
  __int64 v37; // rbx
  int (__fastcall *v38)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  HSTRING_HEADER *v39; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v40; // rbx
  __int64 (__fastcall *v41)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v42; // eax
  __int64 v43; // rdx
  PCWSTR StringRawBuffer; // rax
  __int64 v45; // rbx
  int (__fastcall *v46)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  HSTRING_HEADER *v47; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v48; // rbx
  __int64 (__fastcall *v49)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v50; // eax
  __int64 v51; // rdx
  PCWSTR v52; // rax
  __int64 v53; // rbx
  int (__fastcall *v54)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  HSTRING_HEADER *v55; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v56; // rbx
  __int64 (__fastcall *v57)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v58; // eax
  __int64 v59; // rdx
  PCWSTR v60; // rax
  _WORD *v61; // rax
  _WORD *v62; // rax
  __int64 v63; // rbx
  int (__fastcall *v64)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  HSTRING_HEADER *v65; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v66; // rbx
  __int64 (__fastcall *v67)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v68; // eax
  __int64 v69; // rdx
  PCWSTR v70; // rax
  __int64 v71; // rbx
  int (__fastcall *v72)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  HSTRING_HEADER *v73; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v74; // rbx
  __int64 (__fastcall *v75)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v76; // eax
  __int64 v77; // rdx
  PCWSTR v78; // rax
  __int64 v79; // rbx
  int (__fastcall *v80)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  HSTRING_HEADER *v81; // rax
  void **v82; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v83; // rcx
  __int64 v84; // rbx
  int (__fastcall *v85)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  HSTRING_HEADER *v86; // rax
  __int64 v87; // rbx
  int (__fastcall *v88)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  HSTRING_HEADER *v89; // rax
  void **v90; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v91; // rcx
  struct Windows::Services::TargetedContent::ITargetedContentValue *v92; // rbx
  __int64 (__fastcall *v93)(struct Windows::Services::TargetedContent::ITargetedContentValue *, __int64 *); // rdi
  int v94; // eax
  __int64 v95; // rdx
  __int64 v96; // rbx
  int (__fastcall *v97)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  HSTRING_HEADER *v98; // rax
  __int64 v99; // rbx
  int (__fastcall *v100)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  HSTRING_HEADER *v101; // rax
  __int64 v102; // rbx
  int (__fastcall *v103)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  HSTRING_HEADER *v104; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v105; // rbx
  __int64 (__fastcall *v106)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v107; // eax
  const unsigned __int16 *v108; // rax
  int v109; // eax
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-B9h] BYREF
  __int64 v112; // [rsp+40h] [rbp-A1h]
  double v113; // [rsp+48h] [rbp-99h] BYREF
  struct Windows::Services::TargetedContent::ITargetedContentValue *v114; // [rsp+50h] [rbp-91h] BYREF
  __int64 v115; // [rsp+58h] [rbp-89h] BYREF
  __int64 v116; // [rsp+60h] [rbp-81h] BYREF
  __int64 (__fastcall ***v117)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-79h] BYREF
  __int64 v118; // [rsp+70h] [rbp-71h] BYREF
  __int64 v119; // [rsp+78h] [rbp-69h] BYREF
  __int64 v120; // [rsp+80h] [rbp-61h] BYREF
  char v121; // [rsp+88h] [rbp-59h] BYREF
  _BYTE v122[7]; // [rsp+89h] [rbp-58h] BYREF
  HSTRING v123; // [rsp+90h] [rbp-51h] BYREF
  HSTRING v124; // [rsp+98h] [rbp-49h] BYREF
  HSTRING string; // [rsp+A0h] [rbp-41h] BYREF
  HSTRING v126; // [rsp+A8h] [rbp-39h] BYREF
  HSTRING v127; // [rsp+B0h] [rbp-31h] BYREF
  HSTRING v128; // [rsp+B8h] [rbp-29h] BYREF
  __int64 v129; // [rsp+C0h] [rbp-21h] BYREF
  int v130; // [rsp+C8h] [rbp-19h] BYREF
  int v131; // [rsp+CCh] [rbp-15h] BYREF
  HSTRING v132; // [rsp+D0h] [rbp-11h] BYREF
  __int64 v133; // [rsp+D8h] [rbp-9h] BYREF
  double v134; // [rsp+E0h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+5Fh]

  v113 = *(double *)&a2;
  v133 = 0LL;
  v112 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Services.TargetedContent.TargetedContentContainer",
    0x3Au,
    0x39u);
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>>(
         v112,
         &v133);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v117 = 0LL;
    v7 = v133;
    v8 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v133 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v117);
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v113);
    v10 = v8(v7, v9[1].Reserved.Reserved1, &v117);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        432LL,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v10);
LABEL_5:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v117);
      goto LABEL_123;
    }
    v116 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v116);
    v11 = v117;
    v6 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(
           v117,
           v12,
           0xFFFFFFFF,
           0LL);
    if ( v6 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v11)[8])(
             v11,
             &v116);
    }
    if ( v6 < 0 )
    {
      v13 = 435LL;
LABEL_10:
      v14 = (unsigned int)v6;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v14);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v116);
      goto LABEL_5;
    }
    v130 = 0;
    v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v116 + 64LL))(v116, &v130);
    v6 = v15;
    if ( v15 < 0 )
    {
      v14 = (unsigned int)v15;
      v13 = 438LL;
      goto LABEL_11;
    }
    if ( v130 != 2 )
    {
      v6 = -2147019873;
      v13 = 439LL;
      goto LABEL_10;
    }
    v118 = 0LL;
    v16 = v116;
    v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v116 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v118);
    v18 = v17(v16, &v118);
    v6 = v18;
    if ( v18 < 0 )
    {
      v19 = (unsigned int)v18;
      v20 = 442LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v19);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v118);
      goto LABEL_12;
    }
    v21 = v118;
    if ( !v118 )
    {
      v6 = -2147023728;
      v19 = 2147943568LL;
      v20 = 443LL;
      goto LABEL_19;
    }
    v119 = 0LL;
    v22 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v118 + 96LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v119);
    v23 = v22(v21, &v119);
    v6 = v23;
    if ( v23 < 0 )
    {
      v24 = 446LL;
LABEL_25:
      v25 = (unsigned int)v23;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v24,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v25);
LABEL_27:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v119);
      goto LABEL_20;
    }
    v131 = 0;
    v23 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v119 + 56LL))(v119, &v131);
    v6 = v23;
    if ( v23 < 0 )
    {
      v24 = 449LL;
      goto LABEL_25;
    }
    if ( v131 != 1 )
    {
      v6 = -2147024809;
      v25 = 2147942487LL;
      v24 = 450LL;
      goto LABEL_26;
    }
    v120 = 0LL;
    v26 = v119;
    v27 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v119 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v120);
    v28 = v27(v26, 0LL, &v120);
    v6 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        453LL,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v28);
LABEL_34:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v120);
      goto LABEL_27;
    }
    v115 = 0LL;
    v29 = v120;
    v30 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v120 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v115);
    v31 = v30(v29, &v115);
    v6 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        456LL,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v31);
LABEL_37:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v115);
      goto LABEL_34;
    }
    v114 = 0LL;
    v32 = v115;
    v33 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v115 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v114);
    v34 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18065C1C8);
    if ( v33(v32, v34[1].Reserved.Reserved1, &v114) >= 0 )
    {
      v134 = 0.0;
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, double *))(*(_QWORD *)v114 + 80LL))(
                                          v114,
                                          &v134);
      v6 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v36 = 462LL;
LABEL_41:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v36,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)HBitmapFromTargetedContentValue);
LABEL_42:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v114);
        goto LABEL_37;
      }
      *(_DWORD *)this = (int)v134;
    }
    v37 = v115;
    v38 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v115 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v114);
    v39 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18065C1D8);
    if ( v38(v37, v39[1].Reserved.Reserved1, &v114) >= 0 )
    {
      string = 0LL;
      v40 = v114;
      v41 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v114 + 64LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v42 = v41(v40, &string);
      v6 = v42;
      if ( v42 < 0 )
      {
        v43 = 469LL;
LABEL_47:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v43,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v42);
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_42;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v42 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 56,
              (__int64)StringRawBuffer,
              0xFFFFFFFFFFFFFFFFuLL);
      v6 = v42;
      if ( v42 < 0 )
      {
        v43 = 470LL;
        goto LABEL_47;
      }
      WindowsDeleteString(string);
    }
    v45 = v115;
    v46 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v115 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v114);
    v47 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18065C1A8);
    if ( v46(v45, v47[1].Reserved.Reserved1, &v114) >= 0 )
    {
      v126 = 0LL;
      v48 = v114;
      v49 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v114 + 64LL);
      WindowsDeleteString(0LL);
      v126 = 0LL;
      v50 = v49(v48, &v126);
      v6 = v50;
      if ( v50 < 0 )
      {
        v51 = 476LL;
LABEL_54:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v51,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v50);
        WindowsDeleteString(v126);
        v126 = 0LL;
        goto LABEL_42;
      }
      v52 = WindowsGetStringRawBuffer(v126, 0LL);
      v50 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 80,
              (__int64)v52,
              0xFFFFFFFFFFFFFFFFuLL);
      v6 = v50;
      if ( v50 < 0 )
      {
        v51 = 477LL;
        goto LABEL_54;
      }
      WindowsDeleteString(v126);
    }
    v53 = v115;
    v54 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v115 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v114);
    v55 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18065C1D0);
    if ( v54(v53, v55[1].Reserved.Reserved1, &v114) >= 0 )
    {
      v123 = 0LL;
      v56 = v114;
      v57 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v114 + 64LL);
      WindowsDeleteString(0LL);
      v123 = 0LL;
      v58 = v57(v56, &v123);
      v6 = v58;
      if ( v58 < 0 )
      {
        v59 = 483LL;
LABEL_61:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v59,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v58);
        WindowsDeleteString(v123);
        v123 = 0LL;
        goto LABEL_42;
      }
      v60 = WindowsGetStringRawBuffer(v123, 0LL);
      v58 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 152,
              (__int64)v60,
              0xFFFFFFFFFFFFFFFFuLL);
      v6 = v58;
      if ( v58 < 0 )
      {
        v59 = 484LL;
        goto LABEL_61;
      }
      v58 = Microsoft::Windows::FileExplorer::Banners::BannerData::AddLocations(
              this,
              *((const unsigned __int16 **)this + 19),
              a3);
      v6 = v58;
      if ( v58 < 0 )
      {
        v59 = 485LL;
        goto LABEL_61;
      }
      WindowsDeleteString(v123);
    }
    v61 = (_WORD *)*((_QWORD *)this + 7);
    if ( (!v61 || !*v61) && *(_DWORD *)this == 1
      || (v62 = (_WORD *)*((_QWORD *)this + 10)) == 0LL
      || !*v62
      || !*((_QWORD *)this + 27) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v114);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v115);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v120);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v119);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v118);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v116);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v117);
      v6 = -2147023728;
      goto LABEL_123;
    }
    v63 = v115;
    v64 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v115 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v114);
    v65 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18065C180);
    if ( v64(v63, v65[1].Reserved.Reserved1, &v114) >= 0 )
    {
      v127 = 0LL;
      v66 = v114;
      v67 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v114 + 64LL);
      WindowsDeleteString(0LL);
      v127 = 0LL;
      v68 = v67(v66, &v127);
      v6 = v68;
      if ( v68 < 0 )
      {
        v69 = 496LL;
LABEL_76:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v69,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v68);
        WindowsDeleteString(v127);
        v127 = 0LL;
        goto LABEL_42;
      }
      v70 = WindowsGetStringRawBuffer(v127, 0LL);
      v68 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 104,
              (__int64)v70,
              0xFFFFFFFFFFFFFFFFuLL);
      v6 = v68;
      if ( v68 < 0 )
      {
        v69 = 497LL;
        goto LABEL_76;
      }
      WindowsDeleteString(v127);
    }
    v71 = v115;
    v72 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v115 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v114);
    v73 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18065C198);
    if ( v72(v71, v73[1].Reserved.Reserved1, &v114) >= 0 )
    {
      v128 = 0LL;
      v74 = v114;
      v75 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v114 + 64LL);
      WindowsDeleteString(0LL);
      v128 = 0LL;
      v76 = v75(v74, &v128);
      v6 = v76;
      if ( v76 < 0 )
      {
        v77 = 503LL;
LABEL_83:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v77,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v76);
        WindowsDeleteString(v128);
        v128 = 0LL;
        goto LABEL_42;
      }
      v78 = WindowsGetStringRawBuffer(v128, 0LL);
      v76 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 128,
              (__int64)v78,
              0xFFFFFFFFFFFFFFFFuLL);
      v6 = v76;
      if ( v76 < 0 )
      {
        v77 = 504LL;
        goto LABEL_83;
      }
      WindowsDeleteString(v128);
    }
    v79 = v115;
    v80 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v115 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v114);
    v81 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18065C188);
    if ( v80(v79, v81[1].Reserved.Reserved1, &v114) >= 0 )
    {
      v82 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put((void **)this + 24);
      HBitmapFromTargetedContentValue = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                                          v83,
                                          v114,
                                          (HBITMAP *)v82);
      v6 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v36 = 509LL;
        goto LABEL_41;
      }
    }
    v84 = v115;
    v85 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v115 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v114);
    v86 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18065C190);
    if ( v85(v84, v86[1].Reserved.Reserved1, &v114) >= 0 )
    {
      v113 = 0.0;
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, double *))(*(_QWORD *)v114 + 80LL))(
                                          v114,
                                          &v113);
      v6 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v36 = 515LL;
        goto LABEL_41;
      }
      *((_DWORD *)this + 51) = (int)v113;
    }
    v87 = v115;
    v88 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v115 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v114);
    v89 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18065C1A0);
    if ( v88(v87, v89[1].Reserved.Reserved1, &v114) >= 0 )
    {
      v90 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put((void **)this + 22);
      HBitmapFromTargetedContentValue = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                                          v91,
                                          v114,
                                          (HBITMAP *)v90);
      v6 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v36 = 521LL;
        goto LABEL_41;
      }
      if ( *((_DWORD *)this + 51) == 21 && *((_QWORD *)this + 22) )
      {
        v129 = 0LL;
        v92 = v114;
        v93 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, __int64 *))(*(_QWORD *)v114 + 104LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v129);
        v94 = v93(v92, &v129);
        v6 = v94;
        if ( v94 < 0 )
        {
          v95 = 528LL;
LABEL_101:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v95,
            (__int64)"shell\\shell32\\banners\\datamodel.cpp",
            (const char *)(unsigned int)v94);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v129);
          goto LABEL_42;
        }
        LODWORD(v132) = 0;
        v94 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v129 + 56LL))(v129, &v132);
        v6 = v94;
        if ( v94 < 0 )
        {
          v95 = 531LL;
          goto LABEL_101;
        }
        HIDWORD(v132) = 0;
        v94 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v129 + 48LL))(v129, (char *)&v132 + 4);
        v6 = v94;
        if ( v94 < 0 )
        {
          v95 = 534LL;
          goto LABEL_101;
        }
        v124 = v132;
        *((_QWORD *)this + 23) = v132;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v129);
      }
    }
    v96 = v115;
    v97 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v115 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v114);
    v98 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18065C1C0);
    if ( v97(v96, v98[1].Reserved.Reserved1, &v114) >= 0 )
    {
      v121 = 0;
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, char *))(*(_QWORD *)v114 + 88LL))(
                                          v114,
                                          &v121);
      v6 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v36 = 544LL;
        goto LABEL_41;
      }
      *((_BYTE *)this + 200) = v121 != 0;
    }
    v99 = v115;
    v100 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v115 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v114);
    v101 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18065C1B8);
    if ( v100(v99, v101[1].Reserved.Reserved1, &v114) >= 0 )
    {
      v122[0] = 0;
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, _BYTE *))(*(_QWORD *)v114 + 88LL))(
                                          v114,
                                          v122);
      v6 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v36 = 551LL;
        goto LABEL_41;
      }
      *((_BYTE *)this + 201) = v122[0] != 0;
    }
    v102 = v115;
    v103 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v115 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v114);
    v104 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18065C1B0);
    if ( v103(v102, v104[1].Reserved.Reserved1, &v114) >= 0 )
    {
      v124 = 0LL;
      v105 = v114;
      v106 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v114 + 64LL);
      WindowsDeleteString(0LL);
      v124 = 0LL;
      v107 = v106(v105, &v124);
      v6 = v107;
      if ( v107 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          558LL,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v107);
        WindowsDeleteString(v124);
        v124 = 0LL;
        goto LABEL_42;
      }
      v108 = WindowsGetStringRawBuffer(v124, 0LL);
      v109 = Microsoft::Windows::FileExplorer::Banners::BannerData::SetGlyph(this, v108);
      if ( v109 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          559LL,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v109);
      }
      WindowsDeleteString(v124);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v114);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v115);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v120);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v119);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v118);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v116);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v117);
    v6 = 0;
    goto LABEL_123;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    429LL,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v5);
LABEL_123:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v133);
  return (unsigned int)v6;
}
