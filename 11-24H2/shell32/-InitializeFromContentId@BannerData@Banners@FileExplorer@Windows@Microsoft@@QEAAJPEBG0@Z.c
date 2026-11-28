/*
 * XREFs of ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0@Z @ 0x1800C1428
 * Callers:
 *     ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z @ 0x180220D58 (-Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18007C4D0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z @ 0x18007C518 (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x1800C2490 (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services.c)
 *     ??$GetActivationFactory@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800C261C (--$GetActivationFactory@V-$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Win.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800C2660 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E3AB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ @ 0x1802315F4 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObjec.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180232C10 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z @ 0x18059DA8C (-AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z.c)
 *     ?GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@Services@4@PEAPEAUHBITMAP__@@@Z @ 0x18059E88C (-GetHBitmapFromTargetedContentValue@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAU.c)
 *     ?SetGlyph@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG@Z @ 0x18059FC8C (-SetGlyph@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=26
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentId(
        const unsigned __int16 **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  HRESULT v5; // eax
  int v6; // edx
  unsigned int v7; // r8d
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, __int64 *); // rdi
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rdi
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, __int64 *); // rdi
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, __int64 *); // rdi
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r9
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, _QWORD, __int64 *); // rdi
  int v32; // eax
  __int64 v33; // rbx
  __int64 (__fastcall *v34)(__int64, __int64 *); // rdi
  int v35; // eax
  int v36; // edx
  unsigned int v37; // r8d
  __int64 v38; // rbx
  int (__fastcall *v39)(__int64, HSTRING, struct Windows::Services::TargetedContent::ITargetedContentValue **); // r15
  unsigned __int64 v40; // rdi
  UINT32 v41; // eax
  int v42; // edx
  unsigned int v43; // r8d
  int HBitmapFromTargetedContentValue; // eax
  __int64 v45; // rdx
  __int64 v46; // rbx
  int (__fastcall *v47)(__int64, HSTRING, struct Windows::Services::TargetedContent::ITargetedContentValue **); // r15
  struct Windows::Services::TargetedContent::ITargetedContentValue *v48; // rcx
  unsigned __int64 v49; // rdi
  UINT32 v50; // eax
  int v51; // edx
  unsigned int v52; // r8d
  struct Windows::Services::TargetedContent::ITargetedContentValue *v53; // rbx
  __int64 (__fastcall *v54)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v55; // eax
  __int64 v56; // rdx
  PCWSTR StringRawBuffer; // rax
  __int64 v58; // rbx
  int (__fastcall *v59)(__int64, HSTRING, struct Windows::Services::TargetedContent::ITargetedContentValue **); // r15
  struct Windows::Services::TargetedContent::ITargetedContentValue *v60; // rcx
  unsigned __int64 v61; // rdi
  UINT32 v62; // eax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v63; // rbx
  __int64 (__fastcall *v64)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v65; // eax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // rcx
  PCWSTR v74; // rax
  int v75; // eax
  __int64 v76; // rbx
  int (__fastcall *v77)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v78; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v79; // rbx
  __int64 (__fastcall *v80)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v81; // eax
  __int64 v82; // rdx
  PCWSTR v83; // rax
  const unsigned __int16 *v84; // rax
  const unsigned __int16 *v85; // rax
  __int64 v86; // rbx
  int (__fastcall *v87)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v88; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v89; // rbx
  __int64 (__fastcall *v90)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v91; // eax
  __int64 v92; // rdx
  PCWSTR v93; // rax
  __int64 v94; // rbx
  int (__fastcall *v95)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v96; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v97; // rbx
  __int64 (__fastcall *v98)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v99; // eax
  __int64 v100; // rdx
  PCWSTR v101; // rax
  __int64 v102; // rbx
  int (__fastcall *v103)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v104; // rax
  HBITMAP *v105; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v106; // rcx
  __int64 v107; // rbx
  int (__fastcall *v108)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v109; // rax
  __int64 v110; // rbx
  int (__fastcall *v111)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v112; // rax
  HBITMAP *v113; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerData *v114; // rcx
  struct Windows::Services::TargetedContent::ITargetedContentValue *v115; // rbx
  __int64 (__fastcall *v116)(struct Windows::Services::TargetedContent::ITargetedContentValue *, __int64 *); // rdi
  int v117; // eax
  __int64 v118; // rdx
  __int64 v119; // rbx
  int (__fastcall *v120)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v121; // rax
  __int64 v122; // rbx
  int (__fastcall *v123)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v124; // rax
  __int64 v125; // rbx
  int (__fastcall *v126)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **); // rdi
  __int64 v127; // rax
  struct Windows::Services::TargetedContent::ITargetedContentValue *v128; // rbx
  __int64 (__fastcall *v129)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *); // rdi
  int v130; // eax
  const unsigned __int16 *v131; // rax
  int v132; // eax
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-B9h] BYREF
  HSTRING string; // [rsp+40h] [rbp-A1h] BYREF
  double v136; // [rsp+48h] [rbp-99h] BYREF
  struct Windows::Services::TargetedContent::ITargetedContentValue *v137; // [rsp+50h] [rbp-91h] BYREF
  __int64 v138; // [rsp+58h] [rbp-89h] BYREF
  __int64 v139; // [rsp+60h] [rbp-81h] BYREF
  __int64 v140; // [rsp+68h] [rbp-79h] BYREF
  __int64 v141; // [rsp+70h] [rbp-71h] BYREF
  __int64 v142; // [rsp+78h] [rbp-69h] BYREF
  __int64 v143; // [rsp+80h] [rbp-61h] BYREF
  char v144; // [rsp+88h] [rbp-59h] BYREF
  _BYTE v145[7]; // [rsp+89h] [rbp-58h] BYREF
  HSTRING v146; // [rsp+90h] [rbp-51h] BYREF
  HSTRING v147; // [rsp+98h] [rbp-49h] BYREF
  HSTRING v148; // [rsp+A0h] [rbp-41h] BYREF
  HSTRING v149; // [rsp+A8h] [rbp-39h] BYREF
  HSTRING v150; // [rsp+B0h] [rbp-31h] BYREF
  HSTRING v151; // [rsp+B8h] [rbp-29h] BYREF
  __int64 v152; // [rsp+C0h] [rbp-21h] BYREF
  __int64 v153; // [rsp+C8h] [rbp-19h] BYREF
  int v154; // [rsp+D0h] [rbp-11h] BYREF
  int v155; // [rsp+D4h] [rbp-Dh] BYREF
  HSTRING v156; // [rsp+D8h] [rbp-9h] BYREF
  double v157; // [rsp+E0h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+5Fh]

  v136 = *(double *)&a2;
  v153 = 0LL;
  string = 0LL;
  v5 = WindowsCreateStringReference(
         L"Windows.Services.TargetedContent.TargetedContentContainer",
         0x39u,
         &hstringHeader,
         &string);
  if ( v5 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5, v6, v7);
    __debugbreak();
  }
  v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>>(
         string,
         &v153);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v140 = 0LL;
    v10 = v153;
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v153 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v140);
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v136);
    v13 = v11(v10, *(_QWORD *)(v12 + 24), &v140);
    v9 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC8,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v13);
LABEL_7:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v140);
      goto LABEL_160;
    }
    v139 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v139);
    v14 = v140;
    v9 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(v140);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 64LL))(v14, &v139);
    if ( v9 < 0 )
    {
      v15 = 204LL;
LABEL_12:
      v16 = (unsigned int)v9;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v16);
LABEL_14:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v139);
      goto LABEL_7;
    }
    v154 = 0;
    v17 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v139 + 64LL))(v139, &v154);
    v9 = v17;
    if ( v17 < 0 )
    {
      v16 = (unsigned int)v17;
      v15 = 207LL;
      goto LABEL_13;
    }
    if ( v154 != 2 )
    {
      v9 = -2147019873;
      v15 = 208LL;
      goto LABEL_12;
    }
    v141 = 0LL;
    v18 = v139;
    v19 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v139 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v141);
    v20 = v19(v18, &v141);
    v9 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD3,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v20);
      v21 = v141;
      if ( v141 )
      {
        v141 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      v22 = v139;
      if ( v139 )
      {
        v139 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      v23 = v140;
      if ( v140 )
      {
        v140 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
      v24 = v153;
      if ( v153 )
      {
        v153 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      return (unsigned int)v9;
    }
    v25 = v141;
    if ( !v141 )
    {
      v9 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD4,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)0x80070490LL);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v141);
      goto LABEL_14;
    }
    v142 = 0LL;
    v26 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v141 + 96LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v142);
    v27 = v26(v25, &v142);
    v9 = v27;
    if ( v27 < 0 )
    {
      v28 = 215LL;
LABEL_34:
      v29 = (unsigned int)v27;
LABEL_35:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v28,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v29);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v142);
      goto LABEL_31;
    }
    v155 = 0;
    v27 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v142 + 56LL))(v142, &v155);
    v9 = v27;
    if ( v27 < 0 )
    {
      v28 = 218LL;
      goto LABEL_34;
    }
    if ( v155 != 1 )
    {
      v9 = -2147024809;
      v29 = 2147942487LL;
      v28 = 219LL;
      goto LABEL_35;
    }
    v143 = 0LL;
    v30 = v142;
    v31 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v142 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v143);
    v32 = v31(v30, 0LL, &v143);
    v9 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDE,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v32);
LABEL_43:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v143);
      goto LABEL_36;
    }
    v138 = 0LL;
    v33 = v143;
    v34 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v143 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v138);
    v35 = v34(v33, &v138);
    v9 = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE1,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v35);
LABEL_46:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v138);
      goto LABEL_43;
    }
    v137 = 0LL;
    v38 = v138;
    v39 = *(int (__fastcall **)(__int64, HSTRING, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v138 + 48LL);
    string = 0LL;
    v40 = -1LL;
    do
      ++v40;
    while ( aTemplate[v40] );
    if ( v40 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v36, v37);
      JUMPOUT(0x1800C2488LL);
    }
    v41 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v40, v36, v37);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"template", v41, v40);
    if ( v39(v38, string, &v137) >= 0 )
    {
      v157 = 0.0;
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, double *))(*(_QWORD *)v137 + 80LL))(
                                          v137,
                                          &v157);
      v9 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v45 = 231LL;
LABEL_53:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v45,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)HBitmapFromTargetedContentValue);
LABEL_54:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v137);
        goto LABEL_46;
      }
      *(_DWORD *)this = (int)v157;
    }
    v46 = v138;
    v47 = *(int (__fastcall **)(__int64, HSTRING, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v138 + 48LL);
    v48 = v137;
    if ( v137 )
    {
      v137 = 0LL;
      (*(void (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *))(*(_QWORD *)v48 + 16LL))(v48);
    }
    string = 0LL;
    v49 = -1LL;
    do
      ++v49;
    while ( aTitle[v49] );
    if ( v49 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v42, v43);
      __debugbreak();
    }
    v50 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v49, v42, v43);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"title", v50, v49);
    if ( v47(v46, string, &v137) >= 0 )
    {
      v148 = 0LL;
      v53 = v137;
      v54 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v137 + 64LL);
      WindowsDeleteString(0LL);
      v148 = 0LL;
      v55 = v54(v53, &v148);
      v9 = v55;
      if ( v55 < 0 )
      {
        v56 = 238LL;
LABEL_64:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v56,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v55);
        WindowsDeleteString(v148);
        v148 = 0LL;
        goto LABEL_54;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(v148, 0LL);
      v55 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              this + 7,
              StringRawBuffer,
              -1LL);
      v9 = v55;
      if ( v55 < 0 )
      {
        v56 = 239LL;
        goto LABEL_64;
      }
      WindowsDeleteString(v148);
    }
    v58 = v138;
    v59 = *(int (__fastcall **)(__int64, HSTRING, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v138 + 48LL);
    v60 = v137;
    if ( v137 )
    {
      v137 = 0LL;
      (*(void (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *))(*(_QWORD *)v60 + 16LL))(v60);
    }
    string = 0LL;
    v61 = -1LL;
    do
      ++v61;
    while ( aDescription_0[v61] );
    if ( v61 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v51, v52);
      __debugbreak();
    }
    v62 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v61, v51, v52);
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"description", v62, v61);
    if ( v59(v58, string, &v137) >= 0 )
    {
      v149 = 0LL;
      v63 = v137;
      v64 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v137 + 64LL);
      WindowsDeleteString(0LL);
      v149 = 0LL;
      v65 = v64(v63, &v149);
      v9 = v65;
      if ( v65 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF5,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v65);
        WindowsDeleteString(v149);
        v149 = 0LL;
        v66 = v137;
        if ( v137 )
        {
          v137 = 0LL;
          (*(void (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *))(*(_QWORD *)v66 + 16LL))(v66);
        }
        v67 = v138;
        if ( v138 )
        {
          v138 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
        }
        v68 = v143;
        if ( v143 )
        {
          v143 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
        }
        v69 = v142;
        if ( v142 )
        {
          v142 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
        }
        v70 = v141;
        if ( v141 )
        {
          v141 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
        }
        v71 = v139;
        if ( v139 )
        {
          v139 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
        }
        v72 = v140;
        if ( v140 )
        {
          v140 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
        }
        v73 = v153;
        if ( v153 )
        {
          v153 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
        }
        return (unsigned int)v9;
      }
      v74 = WindowsGetStringRawBuffer(v149, 0LL);
      v75 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              this + 10,
              v74,
              -1LL);
      v9 = v75;
      if ( v75 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF6,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v75);
        WindowsDeleteString(v149);
        v149 = 0LL;
        goto LABEL_54;
      }
      WindowsDeleteString(v149);
    }
    v76 = v138;
    v77 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v138 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v137);
    v78 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_180644AF8);
    if ( v77(v76, *(_QWORD *)(v78 + 24), &v137) >= 0 )
    {
      v146 = 0LL;
      v79 = v137;
      v80 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v137 + 64LL);
      WindowsDeleteString(0LL);
      v146 = 0LL;
      v81 = v80(v79, &v146);
      v9 = v81;
      if ( v81 < 0 )
      {
        v82 = 252LL;
LABEL_98:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v82,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v81);
        WindowsDeleteString(v146);
        v146 = 0LL;
        goto LABEL_54;
      }
      v83 = WindowsGetStringRawBuffer(v146, 0LL);
      v81 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              this + 19,
              v83,
              -1LL);
      v9 = v81;
      if ( v81 < 0 )
      {
        v82 = 253LL;
        goto LABEL_98;
      }
      v81 = Microsoft::Windows::FileExplorer::Banners::BannerData::AddLocations(
              (Microsoft::Windows::FileExplorer::Banners::BannerData *)this,
              this[19],
              a3);
      v9 = v81;
      if ( v81 < 0 )
      {
        v82 = 254LL;
        goto LABEL_98;
      }
      WindowsDeleteString(v146);
    }
    v84 = this[7];
    if ( (!v84 || !*v84) && *(_DWORD *)this == 1 || (v85 = this[10]) == 0LL || !*v85 || !this[27] )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v137);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v138);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v143);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v142);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v141);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v139);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v140);
      v9 = -2147023728;
      goto LABEL_160;
    }
    v86 = v138;
    v87 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v138 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v137);
    v88 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_180644B20);
    if ( v87(v86, *(_QWORD *)(v88 + 24), &v137) >= 0 )
    {
      v150 = 0LL;
      v89 = v137;
      v90 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v137 + 64LL);
      WindowsDeleteString(0LL);
      v150 = 0LL;
      v91 = v90(v89, &v150);
      v9 = v91;
      if ( v91 < 0 )
      {
        v92 = 265LL;
LABEL_113:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v92,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v91);
        WindowsDeleteString(v150);
        v150 = 0LL;
        goto LABEL_54;
      }
      v93 = WindowsGetStringRawBuffer(v150, 0LL);
      v91 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              this + 13,
              v93,
              -1LL);
      v9 = v91;
      if ( v91 < 0 )
      {
        v92 = 266LL;
        goto LABEL_113;
      }
      WindowsDeleteString(v150);
    }
    v94 = v138;
    v95 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v138 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v137);
    v96 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_180644B18);
    if ( v95(v94, *(_QWORD *)(v96 + 24), &v137) >= 0 )
    {
      v151 = 0LL;
      v97 = v137;
      v98 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v137 + 64LL);
      WindowsDeleteString(0LL);
      v151 = 0LL;
      v99 = v98(v97, &v151);
      v9 = v99;
      if ( v99 < 0 )
      {
        v100 = 272LL;
LABEL_120:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v100,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v99);
        WindowsDeleteString(v151);
        v151 = 0LL;
        goto LABEL_54;
      }
      v101 = WindowsGetStringRawBuffer(v151, 0LL);
      v99 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              this + 16,
              v101,
              -1LL);
      v9 = v99;
      if ( v99 < 0 )
      {
        v100 = 273LL;
        goto LABEL_120;
      }
      WindowsDeleteString(v151);
    }
    v102 = v138;
    v103 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v138 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v137);
    v104 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_180644AE0);
    if ( v103(v102, *(_QWORD *)(v104 + 24), &v137) >= 0 )
    {
      v105 = (HBITMAP *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(this + 24);
      HBitmapFromTargetedContentValue = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                                          v106,
                                          v137,
                                          v105);
      v9 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v45 = 278LL;
        goto LABEL_53;
      }
    }
    v107 = v138;
    v108 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v138 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v137);
    v109 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_180644B10);
    if ( v108(v107, *(_QWORD *)(v109 + 24), &v137) >= 0 )
    {
      v136 = 0.0;
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, double *))(*(_QWORD *)v137 + 80LL))(
                                          v137,
                                          &v136);
      v9 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v45 = 284LL;
        goto LABEL_53;
      }
      *((_DWORD *)this + 51) = (int)v136;
    }
    v110 = v138;
    v111 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v138 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v137);
    v112 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_180644AE8);
    if ( v111(v110, *(_QWORD *)(v112 + 24), &v137) >= 0 )
    {
      v113 = (HBITMAP *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(this + 22);
      HBitmapFromTargetedContentValue = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValue(
                                          v114,
                                          v137,
                                          v113);
      v9 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v45 = 290LL;
        goto LABEL_53;
      }
      if ( *((_DWORD *)this + 51) == 21 && this[22] )
      {
        v152 = 0LL;
        v115 = v137;
        v116 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, __int64 *))(*(_QWORD *)v137 + 104LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v152);
        v117 = v116(v115, &v152);
        v9 = v117;
        if ( v117 < 0 )
        {
          v118 = 297LL;
LABEL_138:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v118,
            (int)"shell\\shell32\\banners\\datamodel.cpp",
            (const char *)(unsigned int)v117);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v152);
          goto LABEL_54;
        }
        LODWORD(v156) = 0;
        v117 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v152 + 56LL))(v152, &v156);
        v9 = v117;
        if ( v117 < 0 )
        {
          v118 = 300LL;
          goto LABEL_138;
        }
        HIDWORD(v156) = 0;
        v117 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v152 + 48LL))(v152, (char *)&v156 + 4);
        v9 = v117;
        if ( v117 < 0 )
        {
          v118 = 303LL;
          goto LABEL_138;
        }
        v147 = v156;
        this[23] = (const unsigned __int16 *)v156;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v152);
      }
    }
    v119 = v138;
    v120 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v138 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v137);
    v121 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_180644B08);
    if ( v120(v119, *(_QWORD *)(v121 + 24), &v137) >= 0 )
    {
      v144 = 0;
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, char *))(*(_QWORD *)v137 + 88LL))(
                                          v137,
                                          &v144);
      v9 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v45 = 313LL;
        goto LABEL_53;
      }
      *((_BYTE *)this + 200) = v144 != 0;
    }
    v122 = v138;
    v123 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v138 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v137);
    v124 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_180644B00);
    if ( v123(v122, *(_QWORD *)(v124 + 24), &v137) >= 0 )
    {
      v145[0] = 0;
      HBitmapFromTargetedContentValue = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, _BYTE *))(*(_QWORD *)v137 + 88LL))(
                                          v137,
                                          v145);
      v9 = HBitmapFromTargetedContentValue;
      if ( HBitmapFromTargetedContentValue < 0 )
      {
        v45 = 320LL;
        goto LABEL_53;
      }
      *((_BYTE *)this + 201) = v145[0] != 0;
    }
    v125 = v138;
    v126 = *(int (__fastcall **)(__int64, _QWORD, struct Windows::Services::TargetedContent::ITargetedContentValue **))(*(_QWORD *)v138 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v137);
    v127 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_180644AF0);
    if ( v126(v125, *(_QWORD *)(v127 + 24), &v137) >= 0 )
    {
      v147 = 0LL;
      v128 = v137;
      v129 = *(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentValue *, HSTRING *))(*(_QWORD *)v137 + 64LL);
      WindowsDeleteString(0LL);
      v147 = 0LL;
      v130 = v129(v128, &v147);
      v9 = v130;
      if ( v130 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x147,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v130);
        WindowsDeleteString(v147);
        v147 = 0LL;
        goto LABEL_54;
      }
      v131 = WindowsGetStringRawBuffer(v147, 0LL);
      v132 = Microsoft::Windows::FileExplorer::Banners::BannerData::SetGlyph(
               (Microsoft::Windows::FileExplorer::Banners::BannerData *)this,
               v131);
      if ( v132 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x148,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v132);
      WindowsDeleteString(v147);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v137);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v138);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v143);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v142);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v141);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v139);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v140);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v153);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC5,
    (int)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v8);
LABEL_160:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v153);
  return (unsigned int)v9;
}
