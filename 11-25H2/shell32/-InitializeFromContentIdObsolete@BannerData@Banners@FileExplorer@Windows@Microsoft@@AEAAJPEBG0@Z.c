/*
 * XREFs of ?InitializeFromContentIdObsolete@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z @ 0x1805B2C00
 * Callers:
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z @ 0x1805B2B80 (-InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0V-$time_po.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180096DB0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x1800A5A68 (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E1A40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180120DAC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18016162C (--$GetActivationFactory@V-$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Win.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ @ 0x18022E1B8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObjec.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z @ 0x1805B0EFC (-AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z.c)
 *     ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@Services@4@PEAPEAUHBITMAP__@@@Z @ 0x1805B1F9C (-GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAU.c)
 *     ?SetGlyph@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG@Z @ 0x1805B56E8 (-SetGlyph@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentIdObsolete(
        LPVOID *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, PVOID, _QWORD); // rdi
  unsigned int v9; // r8d
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v13; // rdx
  __int64 v14; // rdx
  unsigned __int64 v15; // r9
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64 *); // rdi
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int64 *); // rdi
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r9
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, _QWORD, __int64 *); // rdi
  int v29; // eax
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, __int64 *); // rdi
  int v32; // eax
  __int64 v33; // rbx
  int (__fastcall *v34)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  unsigned int v35; // r8d
  HSTRING_HEADER *v36; // rax
  int HBitmapFromTargetedContentValue; // eax
  __int64 v38; // rdx
  __int64 v39; // rbx
  int (__fastcall *v40)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  unsigned int v41; // r8d
  HSTRING_HEADER *v42; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v43; // rbx
  __int64 (__fastcall *v44)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v45; // eax
  __int64 v46; // rdx
  PCWSTR StringRawBuffer; // rax
  __int64 v48; // rbx
  int (__fastcall *v49)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  unsigned int v50; // r8d
  HSTRING_HEADER *v51; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v52; // rbx
  __int64 (__fastcall *v53)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v54; // eax
  __int64 v55; // rdx
  PCWSTR v56; // rax
  __int64 v57; // rbx
  int (__fastcall *v58)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  unsigned int v59; // r8d
  HSTRING_HEADER *v60; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v61; // rbx
  __int64 (__fastcall *v62)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v63; // eax
  __int64 v64; // rdx
  PCWSTR v65; // rax
  _WORD *v66; // rax
  _WORD *v67; // rax
  __int64 v68; // rbx
  int (__fastcall *v69)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  unsigned int v70; // r8d
  HSTRING_HEADER *v71; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v72; // rbx
  __int64 (__fastcall *v73)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v74; // eax
  __int64 v75; // rdx
  PCWSTR v76; // rax
  __int64 v77; // rbx
  int (__fastcall *v78)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  unsigned int v79; // r8d
  HSTRING_HEADER *v80; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v81; // rbx
  __int64 (__fastcall *v82)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v83; // eax
  __int64 v84; // rdx
  PCWSTR v85; // rax
  __int64 v86; // rbx
  int (__fastcall *v87)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  unsigned int v88; // r8d
  HSTRING_HEADER *v89; // rax
  void **v90; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v91; // rcx
  __int64 v92; // rbx
  int (__fastcall *v93)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  unsigned int v94; // r8d
  HSTRING_HEADER *v95; // rax
  __int64 v96; // rbx
  int (__fastcall *v97)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  unsigned int v98; // r8d
  HSTRING_HEADER *v99; // rax
  void **v100; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v101; // rcx
  struct Windows::Services::TargetedContent::ITargetedContentValue *v102; // rbx
  __int64 (__fastcall *v103)(struct Windows::Services::TargetedContent::ITargetedContentValue *, __int64 *); // rdi
  int v104; // eax
  __int64 v105; // rdx
  __int64 v106; // rbx
  int (__fastcall *v107)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  unsigned int v108; // r8d
  HSTRING_HEADER *v109; // rax
  __int64 v110; // rbx
  int (__fastcall *v111)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  unsigned int v112; // r8d
  HSTRING_HEADER *v113; // rax
  __int64 v114; // rbx
  int (__fastcall *v115)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  unsigned int v116; // r8d
  HSTRING_HEADER *v117; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v118; // rbx
  __int64 (__fastcall *v119)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v120; // eax
  const unsigned __int16 *v121; // rax
  int v122; // eax
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-B9h] BYREF
  __int64 v125; // [rsp+40h] [rbp-A1h]
  double v126; // [rsp+48h] [rbp-99h] BYREF
  struct Windows::Services::TargetedContent::ITargetedContentValue *v127; // [rsp+50h] [rbp-91h] BYREF
  __int64 v128; // [rsp+58h] [rbp-89h] BYREF
  __int64 v129; // [rsp+60h] [rbp-81h] BYREF
  __int64 (__fastcall ***v130)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-79h] BYREF
  __int64 v131; // [rsp+70h] [rbp-71h] BYREF
  __int64 v132; // [rsp+78h] [rbp-69h] BYREF
  __int64 v133; // [rsp+80h] [rbp-61h] BYREF
  char v134; // [rsp+88h] [rbp-59h] BYREF
  _BYTE v135[7]; // [rsp+89h] [rbp-58h] BYREF
  HSTRING v136; // [rsp+90h] [rbp-51h] BYREF
  HSTRING v137; // [rsp+98h] [rbp-49h] BYREF
  HSTRING string; // [rsp+A0h] [rbp-41h] BYREF
  HSTRING v139; // [rsp+A8h] [rbp-39h] BYREF
  HSTRING v140; // [rsp+B0h] [rbp-31h] BYREF
  HSTRING v141; // [rsp+B8h] [rbp-29h] BYREF
  __int64 v142; // [rsp+C0h] [rbp-21h] BYREF
  int v143; // [rsp+C8h] [rbp-19h] BYREF
  int v144; // [rsp+CCh] [rbp-15h] BYREF
  HSTRING v145; // [rsp+D0h] [rbp-11h] BYREF
  __int64 v146; // [rsp+D8h] [rbp-9h] BYREF
  double v147; // [rsp+E0h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+5Fh]

  v126 = *(double *)&a2;
  v146 = 0LL;
  v125 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Services.TargetedContent.TargetedContentContainer",
    0x3Au,
    0x39u);
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>>(
         v125,
         &v146);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v130 = 0LL;
    v7 = v146;
    v8 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v146 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v130);
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v126, v9);
    v11 = v8(v7, v10[1].Reserved.Reserved1, &v130);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B0,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v11);
LABEL_5:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v130);
      goto LABEL_123;
    }
    v129 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v129);
    v12 = v130;
    v6 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(
           v130,
           v13,
           0xFFFFFFFF,
           0LL);
    if ( v6 >= 0 )
      v6 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v12)[8])(
             v12,
             &v129);
    if ( v6 < 0 )
    {
      v14 = 435LL;
LABEL_10:
      v15 = (unsigned int)v6;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v15);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v129);
      goto LABEL_5;
    }
    v143 = 0;
    v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v129 + 64LL))(v129, &v143);
    v6 = v16;
    if ( v16 < 0 )
    {
      v15 = (unsigned int)v16;
      v14 = 438LL;
      goto LABEL_11;
    }
    if ( v143 != 2 )
    {
      v6 = -2147019873;
      v14 = 439LL;
      goto LABEL_10;
    }
    v131 = 0LL;
    v17 = v129;
    v18 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v129 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
    v19 = v18(v17, &v131);
    v6 = v19;
    if ( v19 < 0 )
    {
      v20 = (unsigned int)v19;
      v21 = 442LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v20);
LABEL_20:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
      goto LABEL_12;
    }
    v22 = v131;
    if ( !v131 )
    {
      v6 = -2147023728;
      v20 = 2147943568LL;
      v21 = 443LL;
      goto LABEL_19;
    }
    v132 = 0LL;
    v23 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v131 + 96LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v132);
    v24 = v23(v22, &v132);
    v6 = v24;
    if ( v24 < 0 )
    {
      v25 = 446LL;
LABEL_25:
      v26 = (unsigned int)v24;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v26);
LABEL_27:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v132);
      goto LABEL_20;
    }
    v144 = 0;
    v24 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v132 + 56LL))(v132, &v144);
    v6 = v24;
    if ( v24 < 0 )
    {
      v25 = 449LL;
      goto LABEL_25;
    }
    if ( v144 != 1 )
    {
      v6 = -2147024809;
      v26 = 2147942487LL;
      v25 = 450LL;
      goto LABEL_26;
    }
    v133 = 0LL;
    v27 = v132;
    v28 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v132 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v133);
    v29 = v28(v27, 0LL, &v133);
    v6 = v29;
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C5,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v29);
LABEL_34:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v133);
      goto LABEL_27;
    }
    v128 = 0LL;
    v30 = v133;
    v31 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v133 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v128);
    v32 = v31(v30, &v128);
    v6 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C8,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v32);
LABEL_37:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v128);
      goto LABEL_34;
    }
    v127 = 0LL;
    v33 = v128;
    v34 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v128 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v127);
    v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_18065C1C8,
            v35);
    if ( v34(v33, v36[1].Reserved.Reserved1, &v127) >= 0 )
    {
      v147 = 0.0;
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, double *))(*(_QWORD *)v127 + 80LL))(
                                          v127,
                                          &v147);
      v6 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v38 = 462LL;
LABEL_41:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v38,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)HBitmapFromTargetedContentValue);
LABEL_42:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v127);
        goto LABEL_37;
      }
      *(_DWORD *)this = (int)v147;
    }
    v39 = v128;
    v40 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v128 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v127);
    v42 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_18065C1D8,
            v41);
    if ( v40(v39, v42[1].Reserved.Reserved1, &v127) >= 0 )
    {
      string = 0LL;
      v43 = v127;
      v44 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v127 + 64LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v45 = v44(v43, &string);
      v6 = v45;
      if ( v45 < 0 )
      {
        v46 = 469LL;
LABEL_47:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v46,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v45);
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_42;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v45 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              this + 7,
              (__int64)StringRawBuffer,
              0xFFFFFFFFFFFFFFFFuLL);
      v6 = v45;
      if ( v45 < 0 )
      {
        v46 = 470LL;
        goto LABEL_47;
      }
      WindowsDeleteString(string);
    }
    v48 = v128;
    v49 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v128 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v127);
    v51 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_18065C1A8,
            v50);
    if ( v49(v48, v51[1].Reserved.Reserved1, &v127) >= 0 )
    {
      v139 = 0LL;
      v52 = v127;
      v53 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v127 + 64LL);
      WindowsDeleteString(0LL);
      v139 = 0LL;
      v54 = v53(v52, &v139);
      v6 = v54;
      if ( v54 < 0 )
      {
        v55 = 476LL;
LABEL_54:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v55,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v54);
        WindowsDeleteString(v139);
        v139 = 0LL;
        goto LABEL_42;
      }
      v56 = WindowsGetStringRawBuffer(v139, 0LL);
      v54 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              this + 10,
              (__int64)v56,
              0xFFFFFFFFFFFFFFFFuLL);
      v6 = v54;
      if ( v54 < 0 )
      {
        v55 = 477LL;
        goto LABEL_54;
      }
      WindowsDeleteString(v139);
    }
    v57 = v128;
    v58 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v128 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v127);
    v60 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_18065C1D0,
            v59);
    if ( v58(v57, v60[1].Reserved.Reserved1, &v127) >= 0 )
    {
      v136 = 0LL;
      v61 = v127;
      v62 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v127 + 64LL);
      WindowsDeleteString(0LL);
      v136 = 0LL;
      v63 = v62(v61, &v136);
      v6 = v63;
      if ( v63 < 0 )
      {
        v64 = 483LL;
LABEL_61:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v64,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v63);
        WindowsDeleteString(v136);
        v136 = 0LL;
        goto LABEL_42;
      }
      v65 = WindowsGetStringRawBuffer(v136, 0LL);
      v63 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              this + 19,
              (__int64)v65,
              0xFFFFFFFFFFFFFFFFuLL);
      v6 = v63;
      if ( v63 < 0 )
      {
        v64 = 484LL;
        goto LABEL_61;
      }
      v63 = Microsoft::Windows::FileExplorer::Banners::BannerData::AddLocations(
              (Microsoft::Windows::FileExplorer::Banners::BannerData *)this,
              (const unsigned __int16 *)this[19],
              a3);
      v6 = v63;
      if ( v63 < 0 )
      {
        v64 = 485LL;
        goto LABEL_61;
      }
      WindowsDeleteString(v136);
    }
    v66 = this[7];
    if ( (!v66 || !*v66) && *(_DWORD *)this == 1 || (v67 = this[10]) == 0LL || !*v67 || !this[27] )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v127);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v128);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v133);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v132);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v129);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v130);
      v6 = -2147023728;
      goto LABEL_123;
    }
    v68 = v128;
    v69 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v128 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v127);
    v71 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_18065C180,
            v70);
    if ( v69(v68, v71[1].Reserved.Reserved1, &v127) >= 0 )
    {
      v140 = 0LL;
      v72 = v127;
      v73 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v127 + 64LL);
      WindowsDeleteString(0LL);
      v140 = 0LL;
      v74 = v73(v72, &v140);
      v6 = v74;
      if ( v74 < 0 )
      {
        v75 = 496LL;
LABEL_76:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v75,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v74);
        WindowsDeleteString(v140);
        v140 = 0LL;
        goto LABEL_42;
      }
      v76 = WindowsGetStringRawBuffer(v140, 0LL);
      v74 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              this + 13,
              (__int64)v76,
              0xFFFFFFFFFFFFFFFFuLL);
      v6 = v74;
      if ( v74 < 0 )
      {
        v75 = 497LL;
        goto LABEL_76;
      }
      WindowsDeleteString(v140);
    }
    v77 = v128;
    v78 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v128 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v127);
    v80 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_18065C198,
            v79);
    if ( v78(v77, v80[1].Reserved.Reserved1, &v127) >= 0 )
    {
      v141 = 0LL;
      v81 = v127;
      v82 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v127 + 64LL);
      WindowsDeleteString(0LL);
      v141 = 0LL;
      v83 = v82(v81, &v141);
      v6 = v83;
      if ( v83 < 0 )
      {
        v84 = 503LL;
LABEL_83:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v84,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v83);
        WindowsDeleteString(v141);
        v141 = 0LL;
        goto LABEL_42;
      }
      v85 = WindowsGetStringRawBuffer(v141, 0LL);
      v83 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              this + 16,
              (__int64)v85,
              0xFFFFFFFFFFFFFFFFuLL);
      v6 = v83;
      if ( v83 < 0 )
      {
        v84 = 504LL;
        goto LABEL_83;
      }
      WindowsDeleteString(v141);
    }
    v86 = v128;
    v87 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v128 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v127);
    v89 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_18065C188,
            v88);
    if ( v87(v86, v89[1].Reserved.Reserved1, &v127) >= 0 )
    {
      v90 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(this + 24);
      HBitmapFromTargetedContentValue = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                                          v91,
                                          v127,
                                          (HBITMAP *)v90);
      v6 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v38 = 509LL;
        goto LABEL_41;
      }
    }
    v92 = v128;
    v93 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v128 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v127);
    v95 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_18065C190,
            v94);
    if ( v93(v92, v95[1].Reserved.Reserved1, &v127) >= 0 )
    {
      v126 = 0.0;
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, double *))(*(_QWORD *)v127 + 80LL))(
                                          v127,
                                          &v126);
      v6 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v38 = 515LL;
        goto LABEL_41;
      }
      *((_DWORD *)this + 51) = (int)v126;
    }
    v96 = v128;
    v97 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v128 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v127);
    v99 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_18065C1A0,
            v98);
    if ( v97(v96, v99[1].Reserved.Reserved1, &v127) >= 0 )
    {
      v100 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(this + 22);
      HBitmapFromTargetedContentValue = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                                          v101,
                                          v127,
                                          (HBITMAP *)v100);
      v6 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v38 = 521LL;
        goto LABEL_41;
      }
      if ( *((_DWORD *)this + 51) == 21 && this[22] )
      {
        v142 = 0LL;
        v102 = v127;
        v103 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, __int64 *))(*(_QWORD *)v127 + 104LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v142);
        v104 = v103(v102, &v142);
        v6 = v104;
        if ( v104 < 0 )
        {
          v105 = 528LL;
LABEL_101:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v105,
            (int)"shell\\shell32\\banners\\datamodel.cpp",
            (const char *)(unsigned int)v104);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v142);
          goto LABEL_42;
        }
        LODWORD(v145) = 0;
        v104 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v142 + 56LL))(v142, &v145);
        v6 = v104;
        if ( v104 < 0 )
        {
          v105 = 531LL;
          goto LABEL_101;
        }
        HIDWORD(v145) = 0;
        v104 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v142 + 48LL))(v142, (char *)&v145 + 4);
        v6 = v104;
        if ( v104 < 0 )
        {
          v105 = 534LL;
          goto LABEL_101;
        }
        v137 = v145;
        this[23] = v145;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v142);
      }
    }
    v106 = v128;
    v107 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v128 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v127);
    v109 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &hstringHeader,
             (const WCHAR **)&off_18065C1C0,
             v108);
    if ( v107(v106, v109[1].Reserved.Reserved1, &v127) >= 0 )
    {
      v134 = 0;
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, char *))(*(_QWORD *)v127 + 88LL))(
                                          v127,
                                          &v134);
      v6 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v38 = 544LL;
        goto LABEL_41;
      }
      *((_BYTE *)this + 200) = v134 != 0;
    }
    v110 = v128;
    v111 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v128 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v127);
    v113 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &hstringHeader,
             (const WCHAR **)&off_18065C1B8,
             v112);
    if ( v111(v110, v113[1].Reserved.Reserved1, &v127) >= 0 )
    {
      v135[0] = 0;
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, _BYTE *))(*(_QWORD *)v127 + 88LL))(
                                          v127,
                                          v135);
      v6 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v38 = 551LL;
        goto LABEL_41;
      }
      *((_BYTE *)this + 201) = v135[0] != 0;
    }
    v114 = v128;
    v115 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v128 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v127);
    v117 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &hstringHeader,
             (const WCHAR **)&off_18065C1B0,
             v116);
    if ( v115(v114, v117[1].Reserved.Reserved1, &v127) >= 0 )
    {
      v137 = 0LL;
      v118 = v127;
      v119 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v127 + 64LL);
      WindowsDeleteString(0LL);
      v137 = 0LL;
      v120 = v119(v118, &v137);
      v6 = v120;
      if ( v120 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x22E,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v120);
        WindowsDeleteString(v137);
        v137 = 0LL;
        goto LABEL_42;
      }
      v121 = WindowsGetStringRawBuffer(v137, 0LL);
      v122 = Microsoft::Windows::FileExplorer::Banners::BannerData::SetGlyph(
               (Microsoft::Windows::FileExplorer::Banners::BannerData *)this,
               v121);
      if ( v122 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22F,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v122);
      WindowsDeleteString(v137);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v127);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v128);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v133);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v132);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v129);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v130);
    v6 = 0;
    goto LABEL_123;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1AD,
    (int)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v5);
LABEL_123:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v146);
  return (unsigned int)v6;
}
