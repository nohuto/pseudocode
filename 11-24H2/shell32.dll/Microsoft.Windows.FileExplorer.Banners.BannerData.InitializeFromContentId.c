/*
 * XREFs of ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z
 * Callers:
 *     ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@Services@4@PEAPEAUHBITMAP__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetGlyph@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=26
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  HRESULT v5; // eax
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, PVOID, _QWORD); // rdi
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v13; // rdx
  unsigned __int64 v14; // r9
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, __int64 *); // rdi
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r9
  __int64 v28; // rbx
  __int64 (__fastcall *v29)(__int64, _QWORD, __int64 *); // rdi
  int v30; // eax
  __int64 v31; // rbx
  __int64 (__fastcall *v32)(__int64, __int64 *); // rdi
  int v33; // eax
  __int64 v34; // rbx
  int (__fastcall *v35)(__int64, HSTRING, struct Windows::Services::TargetedContent::ITargetedContentValue **); // r15
  unsigned __int64 v36; // rdi
  UINT32 v37; // eax
  int HBitmapFromTargetedContentValue; // eax
  __int64 v39; // rdx
  __int64 v40; // rbx
  int (__fastcall *v41)(__int64, HSTRING, struct Windows::Services::TargetedContent::ITargetedContentValue **); // r15
  struct Windows::Services::TargetedContent::ITargetedContentValue *v42; // rcx
  unsigned __int64 v43; // rdi
  UINT32 v44; // eax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v45; // rbx
  __int64 (__fastcall *v46)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v47; // eax
  __int64 v48; // rdx
  PCWSTR StringRawBuffer; // rax
  __int64 v50; // rbx
  int (__fastcall *v51)(__int64, HSTRING, struct Windows::Services::TargetedContent::ITargetedContentValue **); // r15
  struct Windows::Services::TargetedContent::ITargetedContentValue *v52; // rcx
  unsigned __int64 v53; // rdi
  UINT32 v54; // eax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v55; // rbx
  __int64 (__fastcall *v56)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v57; // eax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 (__fastcall ***v64)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v65; // rcx
  PCWSTR v66; // rax
  int v67; // eax
  __int64 v68; // rbx
  int (__fastcall *v69)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  HSTRING_HEADER *v70; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v71; // rbx
  __int64 (__fastcall *v72)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v73; // eax
  __int64 v74; // rdx
  PCWSTR v75; // rax
  _WORD *v76; // rax
  _WORD *v77; // rax
  __int64 v78; // rbx
  int (__fastcall *v79)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  HSTRING_HEADER *v80; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v81; // rbx
  __int64 (__fastcall *v82)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v83; // eax
  __int64 v84; // rdx
  PCWSTR v85; // rax
  __int64 v86; // rbx
  int (__fastcall *v87)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  HSTRING_HEADER *v88; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v89; // rbx
  __int64 (__fastcall *v90)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v91; // eax
  __int64 v92; // rdx
  PCWSTR v93; // rax
  __int64 v94; // rbx
  int (__fastcall *v95)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  HSTRING_HEADER *v96; // rax
  void **v97; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v98; // rcx
  __int64 v99; // rbx
  int (__fastcall *v100)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  HSTRING_HEADER *v101; // rax
  __int64 v102; // rbx
  int (__fastcall *v103)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  HSTRING_HEADER *v104; // rax
  void **v105; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v106; // rcx
  struct Windows::Services::TargetedContent::ITargetedContentValue *v107; // rbx
  __int64 (__fastcall *v108)(struct Windows::Services::TargetedContent::ITargetedContentValue *, __int64 *); // rdi
  int v109; // eax
  __int64 v110; // rdx
  __int64 v111; // rbx
  int (__fastcall *v112)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  HSTRING_HEADER *v113; // rax
  __int64 v114; // rbx
  int (__fastcall *v115)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  HSTRING_HEADER *v116; // rax
  __int64 v117; // rbx
  int (__fastcall *v118)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  HSTRING_HEADER *v119; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v120; // rbx
  __int64 (__fastcall *v121)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v122; // eax
  const unsigned __int16 *v123; // rax
  int v124; // eax
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-B9h] BYREF
  HSTRING string; // [rsp+40h] [rbp-A1h] BYREF
  double v128; // [rsp+48h] [rbp-99h] BYREF
  struct Windows::Services::TargetedContent::ITargetedContentValue *v129; // [rsp+50h] [rbp-91h] BYREF
  __int64 v130; // [rsp+58h] [rbp-89h] BYREF
  __int64 v131; // [rsp+60h] [rbp-81h] BYREF
  __int64 (__fastcall ***v132)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-79h] BYREF
  __int64 v133; // [rsp+70h] [rbp-71h] BYREF
  __int64 v134; // [rsp+78h] [rbp-69h] BYREF
  __int64 v135; // [rsp+80h] [rbp-61h] BYREF
  char v136; // [rsp+88h] [rbp-59h] BYREF
  _BYTE v137[7]; // [rsp+89h] [rbp-58h] BYREF
  HSTRING v138; // [rsp+90h] [rbp-51h] BYREF
  HSTRING v139; // [rsp+98h] [rbp-49h] BYREF
  HSTRING v140; // [rsp+A0h] [rbp-41h] BYREF
  HSTRING v141; // [rsp+A8h] [rbp-39h] BYREF
  HSTRING v142; // [rsp+B0h] [rbp-31h] BYREF
  HSTRING v143; // [rsp+B8h] [rbp-29h] BYREF
  __int64 v144; // [rsp+C0h] [rbp-21h] BYREF
  __int64 v145; // [rsp+C8h] [rbp-19h] BYREF
  int v146; // [rsp+D0h] [rbp-11h] BYREF
  int v147; // [rsp+D4h] [rbp-Dh] BYREF
  HSTRING v148; // [rsp+D8h] [rbp-9h] BYREF
  double v149; // [rsp+E0h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+5Fh]

  v128 = *(double *)&a2;
  v145 = 0LL;
  string = 0LL;
  v5 = WindowsCreateStringReference(
         L"Windows.Services.TargetedContent.TargetedContentContainer",
         0x39u,
         &hstringHeader,
         &string);
  if ( v5 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5);
    __debugbreak();
  }
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>>(
         (__int64)string,
         &v145);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v132 = 0LL;
    v8 = v145;
    v9 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v145 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v132);
    v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v128);
    v11 = v9(v8, v10[1].Reserved.Reserved1, &v132);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        200LL,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v11);
LABEL_7:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v132);
      goto LABEL_160;
    }
    v131 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
    v12 = v132;
    v7 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(v132);
    if ( v7 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v12)[8])(
             v12,
             &v131);
    }
    if ( v7 < 0 )
    {
      v13 = 204LL;
LABEL_12:
      v14 = (unsigned int)v7;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v14);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
      goto LABEL_7;
    }
    v146 = 0;
    v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v131 + 64LL))(v131, &v146);
    v7 = v15;
    if ( v15 < 0 )
    {
      v14 = (unsigned int)v15;
      v13 = 207LL;
      goto LABEL_13;
    }
    if ( v146 != 2 )
    {
      v7 = -2147019873;
      v13 = 208LL;
      goto LABEL_12;
    }
    v133 = 0LL;
    v16 = v131;
    v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v131 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v133);
    v18 = v17(v16, &v133);
    v7 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        211LL,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v18);
      v19 = v133;
      if ( v133 )
      {
        v133 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      v20 = v131;
      if ( v131 )
      {
        v131 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      v21 = v132;
      if ( v132 )
      {
        v132 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v21)[2])(v21);
      }
      v22 = v145;
      if ( v145 )
      {
        v145 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      return (unsigned int)v7;
    }
    v23 = v133;
    if ( !v133 )
    {
      v7 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        212LL,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)0x80070490LL);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v133);
      goto LABEL_14;
    }
    v134 = 0LL;
    v24 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v133 + 96LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v134);
    v25 = v24(v23, &v134);
    v7 = v25;
    if ( v25 < 0 )
    {
      v26 = 215LL;
LABEL_34:
      v27 = (unsigned int)v25;
LABEL_35:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v26,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v27);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v134);
      goto LABEL_31;
    }
    v147 = 0;
    v25 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v134 + 56LL))(v134, &v147);
    v7 = v25;
    if ( v25 < 0 )
    {
      v26 = 218LL;
      goto LABEL_34;
    }
    if ( v147 != 1 )
    {
      v7 = -2147024809;
      v27 = 2147942487LL;
      v26 = 219LL;
      goto LABEL_35;
    }
    v135 = 0LL;
    v28 = v134;
    v29 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v134 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v135);
    v30 = v29(v28, 0LL, &v135);
    v7 = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        222LL,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v30);
LABEL_43:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v135);
      goto LABEL_36;
    }
    v130 = 0LL;
    v31 = v135;
    v32 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v135 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v130);
    v33 = v32(v31, &v130);
    v7 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        225LL,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v33);
LABEL_46:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v130);
      goto LABEL_43;
    }
    v129 = 0LL;
    v34 = v130;
    v35 = *(int (__fastcall **)(__int64, HSTRING, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v130 + 48LL);
    string = 0LL;
    v36 = -1LL;
    do
    {
      ++v36;
    }
    while ( aTemplate[v36] );
    if ( v36 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      JUMPOUT(0x1800C2488LL);
    }
    v37 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v36);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"template", v37, v36);
    if ( v35(v34, string, &v129) >= 0 )
    {
      v149 = 0.0;
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, double *))(*(_QWORD *)v129 + 80LL))(
                                          v129,
                                          &v149);
      v7 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v39 = 231LL;
LABEL_53:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v39,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)HBitmapFromTargetedContentValue);
LABEL_54:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v129);
        goto LABEL_46;
      }
      *(_DWORD *)this = (int)v149;
    }
    v40 = v130;
    v41 = *(int (__fastcall **)(__int64, HSTRING, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v130 + 48LL);
    v42 = v129;
    if ( v129 )
    {
      v129 = 0LL;
      (*(void (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *))(*(_QWORD *)v42 + 16LL))(v42);
    }
    string = 0LL;
    v43 = -1LL;
    do
    {
      ++v43;
    }
    while ( aTitle[v43] );
    if ( v43 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v44 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v43);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"title", v44, v43);
    if ( v41(v40, string, &v129) >= 0 )
    {
      v140 = 0LL;
      v45 = v129;
      v46 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v129 + 64LL);
      WindowsDeleteString(0LL);
      v140 = 0LL;
      v47 = v46(v45, &v140);
      v7 = v47;
      if ( v47 < 0 )
      {
        v48 = 238LL;
LABEL_64:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v48,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v47);
        WindowsDeleteString(v140);
        v140 = 0LL;
        goto LABEL_54;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(v140, 0LL);
      v47 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 56,
              (__int64)StringRawBuffer,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v47;
      if ( v47 < 0 )
      {
        v48 = 239LL;
        goto LABEL_64;
      }
      WindowsDeleteString(v140);
    }
    v50 = v130;
    v51 = *(int (__fastcall **)(__int64, HSTRING, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v130 + 48LL);
    v52 = v129;
    if ( v129 )
    {
      v129 = 0LL;
      (*(void (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *))(*(_QWORD *)v52 + 16LL))(v52);
    }
    string = 0LL;
    v53 = -1LL;
    do
    {
      ++v53;
    }
    while ( aDescription_0[v53] );
    if ( v53 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v54 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v53);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"description", v54, v53);
    if ( v51(v50, string, &v129) >= 0 )
    {
      v141 = 0LL;
      v55 = v129;
      v56 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v129 + 64LL);
      WindowsDeleteString(0LL);
      v141 = 0LL;
      v57 = v56(v55, &v141);
      v7 = v57;
      if ( v57 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          245LL,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v57);
        WindowsDeleteString(v141);
        v141 = 0LL;
        v58 = v129;
        if ( v129 )
        {
          v129 = 0LL;
          (*(void (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *))(*(_QWORD *)v58 + 16LL))(v58);
        }
        v59 = v130;
        if ( v130 )
        {
          v130 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
        }
        v60 = v135;
        if ( v135 )
        {
          v135 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
        }
        v61 = v134;
        if ( v134 )
        {
          v134 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
        }
        v62 = v133;
        if ( v133 )
        {
          v133 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
        }
        v63 = v131;
        if ( v131 )
        {
          v131 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
        }
        v64 = v132;
        if ( v132 )
        {
          v132 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v64)[2])(v64);
        }
        v65 = v145;
        if ( v145 )
        {
          v145 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
        }
        return (unsigned int)v7;
      }
      v66 = WindowsGetStringRawBuffer(v141, 0LL);
      v67 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 80,
              (__int64)v66,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v67;
      if ( v67 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          246LL,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v67);
        WindowsDeleteString(v141);
        v141 = 0LL;
        goto LABEL_54;
      }
      WindowsDeleteString(v141);
    }
    v68 = v130;
    v69 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v130 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v129);
    v70 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_180644AF8);
    if ( v69(v68, v70[1].Reserved.Reserved1, &v129) >= 0 )
    {
      v138 = 0LL;
      v71 = v129;
      v72 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v129 + 64LL);
      WindowsDeleteString(0LL);
      v138 = 0LL;
      v73 = v72(v71, &v138);
      v7 = v73;
      if ( v73 < 0 )
      {
        v74 = 252LL;
LABEL_98:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v74,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v73);
        WindowsDeleteString(v138);
        v138 = 0LL;
        goto LABEL_54;
      }
      v75 = WindowsGetStringRawBuffer(v138, 0LL);
      v73 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 152,
              (__int64)v75,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v73;
      if ( v73 < 0 )
      {
        v74 = 253LL;
        goto LABEL_98;
      }
      v73 = Microsoft::Windows::FileExplorer::Banners::BannerData::AddLocations(
              this,
              *((const unsigned __int16 **)this + 19),
              a3);
      v7 = v73;
      if ( v73 < 0 )
      {
        v74 = 254LL;
        goto LABEL_98;
      }
      WindowsDeleteString(v138);
    }
    v76 = (_WORD *)*((_QWORD *)this + 7);
    if ( (!v76 || !*v76) && *(_DWORD *)this == 1
      || (v77 = (_WORD *)*((_QWORD *)this + 10)) == 0LL
      || !*v77
      || !*((_QWORD *)this + 27) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v129);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v130);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v135);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v134);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v133);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v132);
      v7 = -2147023728;
      goto LABEL_160;
    }
    v78 = v130;
    v79 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v130 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v129);
    v80 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_180644B20);
    if ( v79(v78, v80[1].Reserved.Reserved1, &v129) >= 0 )
    {
      v142 = 0LL;
      v81 = v129;
      v82 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v129 + 64LL);
      WindowsDeleteString(0LL);
      v142 = 0LL;
      v83 = v82(v81, &v142);
      v7 = v83;
      if ( v83 < 0 )
      {
        v84 = 265LL;
LABEL_113:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v84,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v83);
        WindowsDeleteString(v142);
        v142 = 0LL;
        goto LABEL_54;
      }
      v85 = WindowsGetStringRawBuffer(v142, 0LL);
      v83 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 104,
              (__int64)v85,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v83;
      if ( v83 < 0 )
      {
        v84 = 266LL;
        goto LABEL_113;
      }
      WindowsDeleteString(v142);
    }
    v86 = v130;
    v87 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v130 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v129);
    v88 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_180644B18);
    if ( v87(v86, v88[1].Reserved.Reserved1, &v129) >= 0 )
    {
      v143 = 0LL;
      v89 = v129;
      v90 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v129 + 64LL);
      WindowsDeleteString(0LL);
      v143 = 0LL;
      v91 = v90(v89, &v143);
      v7 = v91;
      if ( v91 < 0 )
      {
        v92 = 272LL;
LABEL_120:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v92,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v91);
        WindowsDeleteString(v143);
        v143 = 0LL;
        goto LABEL_54;
      }
      v93 = WindowsGetStringRawBuffer(v143, 0LL);
      v91 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 128,
              (__int64)v93,
              0xFFFFFFFFFFFFFFFFuLL);
      v7 = v91;
      if ( v91 < 0 )
      {
        v92 = 273LL;
        goto LABEL_120;
      }
      WindowsDeleteString(v143);
    }
    v94 = v130;
    v95 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v130 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v129);
    v96 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_180644AE0);
    if ( v95(v94, v96[1].Reserved.Reserved1, &v129) >= 0 )
    {
      v97 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put((void **)this + 24);
      HBitmapFromTargetedContentValue = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                                          v98,
                                          v129,
                                          (HBITMAP *)v97);
      v7 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v39 = 278LL;
        goto LABEL_53;
      }
    }
    v99 = v130;
    v100 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v130 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v129);
    v101 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_180644B10);
    if ( v100(v99, v101[1].Reserved.Reserved1, &v129) >= 0 )
    {
      v128 = 0.0;
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, double *))(*(_QWORD *)v129 + 80LL))(
                                          v129,
                                          &v128);
      v7 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v39 = 284LL;
        goto LABEL_53;
      }
      *((_DWORD *)this + 51) = (int)v128;
    }
    v102 = v130;
    v103 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v130 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v129);
    v104 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_180644AE8);
    if ( v103(v102, v104[1].Reserved.Reserved1, &v129) >= 0 )
    {
      v105 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put((void **)this + 22);
      HBitmapFromTargetedContentValue = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                                          v106,
                                          v129,
                                          (HBITMAP *)v105);
      v7 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v39 = 290LL;
        goto LABEL_53;
      }
      if ( *((_DWORD *)this + 51) == 21 && *((_QWORD *)this + 22) )
      {
        v144 = 0LL;
        v107 = v129;
        v108 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, __int64 *))(*(_QWORD *)v129 + 104LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v144);
        v109 = v108(v107, &v144);
        v7 = v109;
        if ( v109 < 0 )
        {
          v110 = 297LL;
LABEL_138:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v110,
            (__int64)"shell\\shell32\\banners\\datamodel.cpp",
            (const char *)(unsigned int)v109);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v144);
          goto LABEL_54;
        }
        LODWORD(v148) = 0;
        v109 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v144 + 56LL))(v144, &v148);
        v7 = v109;
        if ( v109 < 0 )
        {
          v110 = 300LL;
          goto LABEL_138;
        }
        HIDWORD(v148) = 0;
        v109 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v144 + 48LL))(v144, (char *)&v148 + 4);
        v7 = v109;
        if ( v109 < 0 )
        {
          v110 = 303LL;
          goto LABEL_138;
        }
        v139 = v148;
        *((_QWORD *)this + 23) = v148;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v144);
      }
    }
    v111 = v130;
    v112 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v130 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v129);
    v113 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_180644B08);
    if ( v112(v111, v113[1].Reserved.Reserved1, &v129) >= 0 )
    {
      v136 = 0;
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, char *))(*(_QWORD *)v129 + 88LL))(
                                          v129,
                                          &v136);
      v7 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v39 = 313LL;
        goto LABEL_53;
      }
      *((_BYTE *)this + 200) = v136 != 0;
    }
    v114 = v130;
    v115 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v130 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v129);
    v116 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_180644B00);
    if ( v115(v114, v116[1].Reserved.Reserved1, &v129) >= 0 )
    {
      v137[0] = 0;
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, _BYTE *))(*(_QWORD *)v129 + 88LL))(
                                          v129,
                                          v137);
      v7 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v39 = 320LL;
        goto LABEL_53;
      }
      *((_BYTE *)this + 201) = v137[0] != 0;
    }
    v117 = v130;
    v118 = *(int (__fastcall **)(__int64, PVOID, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v130 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v129);
    v119 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_180644AF0);
    if ( v118(v117, v119[1].Reserved.Reserved1, &v129) >= 0 )
    {
      v139 = 0LL;
      v120 = v129;
      v121 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v129 + 64LL);
      WindowsDeleteString(0LL);
      v139 = 0LL;
      v122 = v121(v120, &v139);
      v7 = v122;
      if ( v122 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          327LL,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v122);
        WindowsDeleteString(v139);
        v139 = 0LL;
        goto LABEL_54;
      }
      v123 = WindowsGetStringRawBuffer(v139, 0LL);
      v124 = Microsoft::Windows::FileExplorer::Banners::BannerData::SetGlyph(this, v123);
      if ( v124 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          328LL,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v124);
      }
      WindowsDeleteString(v139);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v129);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v130);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v135);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v134);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v133);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v132);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v145);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    197LL,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v6);
LABEL_160:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v145);
  return (unsigned int)v7;
}
