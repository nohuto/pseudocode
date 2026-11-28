/*
 * XREFs of ?InitializeFromContentIdWithTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z @ 0x1805B39D4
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
 *     ?GetHBitmapFromTargetedContentValueWithTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@Services@4@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@PEAPEAUHBITMAP__@@@Z @ 0x1805B238C (-GetHBitmapFromTargetedContentValueWithTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft.c)
 *     ?GetRemainingTargetedContentLoadTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@CAKV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z @ 0x1805B2804 (-GetRemainingTargetedContentLoadTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@CAKV-.c)
 *     ?SetGlyph@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG@Z @ 0x1805B56E8 (-SetGlyph@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805B5DA0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentIdWithTimeout(
        LPVOID *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, PVOID, _QWORD); // rsi
  unsigned int v12; // r8d
  HSTRING_HEADER *v13; // rax
  int v14; // eax
  DWORD RemainingTargetedContentLoadTimeout; // eax
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v21)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int64 *); // rsi
  int v24; // eax
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, __int64 *); // rsi
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r9
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(__int64, _QWORD, __int64 *); // rsi
  int v34; // eax
  __int64 v35; // rbx
  __int64 (__fastcall *v36)(__int64, __int64 *); // rsi
  int v37; // eax
  __int64 v38; // rbx
  int (__fastcall *v39)(__int64, PVOID, __int64 *); // rsi
  unsigned int v40; // r8d
  HSTRING_HEADER *v41; // rax
  int HBitmapFromTargetedContentValueWithTimeout; // eax
  __int64 v43; // rdx
  __int64 v44; // rbx
  int (__fastcall *v45)(__int64, PVOID, __int64 *); // rsi
  unsigned int v46; // r8d
  HSTRING_HEADER *v47; // rax
  __int64 v48; // rbx
  __int64 (__fastcall *v49)(__int64, HSTRING *); // rsi
  int v50; // eax
  __int64 v51; // rdx
  PCWSTR StringRawBuffer; // rax
  __int64 v53; // rbx
  int (__fastcall *v54)(__int64, PVOID, __int64 *); // rsi
  unsigned int v55; // r8d
  HSTRING_HEADER *v56; // rax
  __int64 v57; // rbx
  __int64 (__fastcall *v58)(__int64, HSTRING *); // rsi
  int v59; // eax
  __int64 v60; // rdx
  PCWSTR v61; // rax
  __int64 v62; // rbx
  int (__fastcall *v63)(__int64, PVOID, __int64 *); // rsi
  unsigned int v64; // r8d
  HSTRING_HEADER *v65; // rax
  __int64 v66; // rbx
  __int64 (__fastcall *v67)(__int64, HSTRING *); // rsi
  int v68; // eax
  __int64 v69; // rdx
  PCWSTR v70; // rax
  _WORD *v71; // rax
  _WORD *v72; // rax
  __int64 v73; // rbx
  int (__fastcall *v74)(__int64, PVOID, __int64 *); // rsi
  unsigned int v75; // r8d
  HSTRING_HEADER *v76; // rax
  __int64 v77; // rbx
  __int64 (__fastcall *v78)(__int64, HSTRING *); // rsi
  int v79; // eax
  __int64 v80; // rdx
  PCWSTR v81; // rax
  __int64 v82; // rbx
  int (__fastcall *v83)(__int64, PVOID, __int64 *); // rsi
  unsigned int v84; // r8d
  HSTRING_HEADER *v85; // rax
  __int64 v86; // rbx
  __int64 (__fastcall *v87)(__int64, HSTRING *); // rsi
  int v88; // eax
  __int64 v89; // rdx
  PCWSTR v90; // rax
  __int64 v91; // rbx
  int (__fastcall *v92)(__int64, PVOID, __int64 *); // rsi
  unsigned int v93; // r8d
  HSTRING_HEADER *v94; // rax
  void **v95; // rax
  __int64 v96; // rcx
  __int64 v97; // rbx
  int (__fastcall *v98)(__int64, PVOID, __int64 *); // rsi
  unsigned int v99; // r8d
  HSTRING_HEADER *v100; // rax
  __int64 v101; // rbx
  int (__fastcall *v102)(__int64, PVOID, __int64 *); // rsi
  unsigned int v103; // r8d
  HSTRING_HEADER *v104; // rax
  void **v105; // rax
  __int64 v106; // rcx
  __int64 v107; // rbx
  __int64 (__fastcall *v108)(__int64, __int64 *); // rdi
  int v109; // eax
  __int64 v110; // rdx
  __int64 v111; // rbx
  int (__fastcall *v112)(__int64, PVOID, __int64 *); // rdi
  unsigned int v113; // r8d
  HSTRING_HEADER *v114; // rax
  __int64 v115; // rbx
  int (__fastcall *v116)(__int64, PVOID, __int64 *); // rdi
  unsigned int v117; // r8d
  HSTRING_HEADER *v118; // rax
  __int64 v119; // rbx
  int (__fastcall *v120)(__int64, PVOID, __int64 *); // rdi
  unsigned int v121; // r8d
  HSTRING_HEADER *v122; // rax
  __int64 v123; // rbx
  __int64 (__fastcall *v124)(__int64, HSTRING *); // rdi
  int v125; // eax
  const unsigned __int16 *v126; // rax
  int v127; // eax
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-B9h] BYREF
  __int64 v129; // [rsp+40h] [rbp-A1h]
  double v130; // [rsp+48h] [rbp-99h] BYREF
  __int64 v131; // [rsp+50h] [rbp-91h] BYREF
  __int64 v132; // [rsp+58h] [rbp-89h] BYREF
  __int64 (__fastcall ***v133)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-81h] BYREF
  __int64 v134; // [rsp+68h] [rbp-79h] BYREF
  __int64 v135; // [rsp+70h] [rbp-71h] BYREF
  __int64 v136; // [rsp+78h] [rbp-69h] BYREF
  __int64 v137; // [rsp+80h] [rbp-61h] BYREF
  __int64 v138; // [rsp+88h] [rbp-59h] BYREF
  _BYTE v139[8]; // [rsp+90h] [rbp-51h] BYREF
  HSTRING v140; // [rsp+98h] [rbp-49h] BYREF
  HSTRING v141; // [rsp+A0h] [rbp-41h] BYREF
  HSTRING string; // [rsp+A8h] [rbp-39h] BYREF
  HSTRING v143; // [rsp+B0h] [rbp-31h] BYREF
  HSTRING v144; // [rsp+B8h] [rbp-29h] BYREF
  HSTRING v145; // [rsp+C0h] [rbp-21h] BYREF
  __int64 v146; // [rsp+C8h] [rbp-19h] BYREF
  int v147; // [rsp+D0h] [rbp-11h] BYREF
  int v148; // [rsp+D4h] [rbp-Dh] BYREF
  HSTRING v149; // [rsp+D8h] [rbp-9h] BYREF
  __int64 v150; // [rsp+E0h] [rbp-1h] BYREF
  double v151; // [rsp+E8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+5Fh]

  v130 = *(double *)&a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::GetImpl'::`2'::impl);
  if ( !(unsigned int)Microsoft::Windows::FileExplorer::Banners::BannerData::GetRemainingTargetedContentLoadTimeout(a4) )
    return 2147943860LL;
  v150 = 0LL;
  v129 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Services.TargetedContent.TargetedContentContainer",
    0x3Au,
    0x39u);
  v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>>(
         v129,
         &v150);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v133 = 0LL;
    v10 = v150;
    v11 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v150 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v133);
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v130, v12);
    v14 = v11(v10, v13[1].Reserved.Reserved1, &v133);
    v9 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11B,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v14);
LABEL_7:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v133);
      goto LABEL_128;
    }
    v134 = 0LL;
    LOBYTE(v132) = 0;
    RemainingTargetedContentLoadTimeout = Microsoft::Windows::FileExplorer::Banners::BannerData::GetRemainingTargetedContentLoadTimeout(a4);
    if ( !RemainingTargetedContentLoadTimeout )
      goto LABEL_127;
    v17 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(
            v133,
            v16,
            RemainingTargetedContentLoadTimeout,
            &v132);
    v9 = v17;
    if ( v17 < 0 )
    {
      v18 = 291LL;
LABEL_11:
      v19 = (unsigned int)v17;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v19);
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v134);
      goto LABEL_7;
    }
    if ( (_BYTE)v132 )
    {
LABEL_127:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v134);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v133);
      v9 = -2147023436;
      goto LABEL_128;
    }
    v20 = v133;
    v21 = (*v133)[8];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v134);
    v17 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))v21)(v20, &v134);
    v9 = v17;
    if ( v17 < 0 )
    {
      v18 = 293LL;
      goto LABEL_11;
    }
    v147 = 0;
    v17 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v134 + 64LL))(v134, &v147);
    v9 = v17;
    if ( v17 < 0 )
    {
      v18 = 296LL;
      goto LABEL_11;
    }
    if ( v147 != 2 )
    {
      v9 = -2147019873;
      v19 = 2147947423LL;
      v18 = 297LL;
      goto LABEL_12;
    }
    v136 = 0LL;
    v22 = v134;
    v23 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v134 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v136);
    v24 = v23(v22, &v136);
    v9 = v24;
    if ( v24 < 0 )
    {
      v25 = (unsigned int)v24;
      v26 = 300LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v25);
LABEL_24:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v136);
      goto LABEL_13;
    }
    v27 = v136;
    if ( !v136 )
    {
      v9 = -2147023728;
      v25 = 2147943568LL;
      v26 = 301LL;
      goto LABEL_23;
    }
    v137 = 0LL;
    v28 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v136 + 96LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v137);
    v29 = v28(v27, &v137);
    v9 = v29;
    if ( v29 < 0 )
    {
      v30 = 304LL;
LABEL_29:
      v31 = (unsigned int)v29;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v30,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v31);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v137);
      goto LABEL_24;
    }
    v148 = 0;
    v29 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v137 + 56LL))(v137, &v148);
    v9 = v29;
    if ( v29 < 0 )
    {
      v30 = 307LL;
      goto LABEL_29;
    }
    if ( v148 != 1 )
    {
      v9 = -2147024809;
      v31 = 2147942487LL;
      v30 = 308LL;
      goto LABEL_30;
    }
    v138 = 0LL;
    v32 = v137;
    v33 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v137 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v138);
    v34 = v33(v32, 0LL, &v138);
    v9 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x137,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v34);
LABEL_38:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v138);
      goto LABEL_31;
    }
    v135 = 0LL;
    v35 = v138;
    v36 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v138 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v135);
    v37 = v36(v35, &v135);
    v9 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13A,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v37);
LABEL_41:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v135);
      goto LABEL_38;
    }
    v131 = 0LL;
    v38 = v135;
    v39 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v135 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
    v41 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_18065C1C8,
            v40);
    if ( v39(v38, v41[1].Reserved.Reserved1, &v131) >= 0 )
    {
      v151 = 0.0;
      HBitmapFromTargetedContentValueWithTimeout = (*(__int64 (__fastcall **)(__int64, double *))(*(_QWORD *)v131 + 80LL))(
                                                     v131,
                                                     &v151);
      v9 = HBitmapFromTargetedContentValueWithTimeout;
      if ( HBitmapFromTargetedContentValueWithTimeout < 0 )
      {
        v43 = 320LL;
LABEL_45:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v43,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)HBitmapFromTargetedContentValueWithTimeout);
LABEL_46:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
        goto LABEL_41;
      }
      *(_DWORD *)this = (int)v151;
    }
    v44 = v135;
    v45 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v135 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
    v47 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_18065C1D8,
            v46);
    if ( v45(v44, v47[1].Reserved.Reserved1, &v131) >= 0 )
    {
      string = 0LL;
      v48 = v131;
      v49 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v131 + 64LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v50 = v49(v48, &string);
      v9 = v50;
      if ( v50 < 0 )
      {
        v51 = 327LL;
LABEL_51:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v51,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v50);
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_46;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v50 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              this + 7,
              (__int64)StringRawBuffer,
              0xFFFFFFFFFFFFFFFFuLL);
      v9 = v50;
      if ( v50 < 0 )
      {
        v51 = 328LL;
        goto LABEL_51;
      }
      WindowsDeleteString(string);
    }
    v53 = v135;
    v54 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v135 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
    v56 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_18065C1A8,
            v55);
    if ( v54(v53, v56[1].Reserved.Reserved1, &v131) >= 0 )
    {
      v143 = 0LL;
      v57 = v131;
      v58 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v131 + 64LL);
      WindowsDeleteString(0LL);
      v143 = 0LL;
      v59 = v58(v57, &v143);
      v9 = v59;
      if ( v59 < 0 )
      {
        v60 = 334LL;
LABEL_58:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v60,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v59);
        WindowsDeleteString(v143);
        v143 = 0LL;
        goto LABEL_46;
      }
      v61 = WindowsGetStringRawBuffer(v143, 0LL);
      v59 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              this + 10,
              (__int64)v61,
              0xFFFFFFFFFFFFFFFFuLL);
      v9 = v59;
      if ( v59 < 0 )
      {
        v60 = 335LL;
        goto LABEL_58;
      }
      WindowsDeleteString(v143);
    }
    v62 = v135;
    v63 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v135 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
    v65 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_18065C1D0,
            v64);
    if ( v63(v62, v65[1].Reserved.Reserved1, &v131) >= 0 )
    {
      v140 = 0LL;
      v66 = v131;
      v67 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v131 + 64LL);
      WindowsDeleteString(0LL);
      v140 = 0LL;
      v68 = v67(v66, &v140);
      v9 = v68;
      if ( v68 < 0 )
      {
        v69 = 341LL;
LABEL_65:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v69,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v68);
        WindowsDeleteString(v140);
        v140 = 0LL;
        goto LABEL_46;
      }
      v70 = WindowsGetStringRawBuffer(v140, 0LL);
      v68 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              this + 19,
              (__int64)v70,
              0xFFFFFFFFFFFFFFFFuLL);
      v9 = v68;
      if ( v68 < 0 )
      {
        v69 = 342LL;
        goto LABEL_65;
      }
      v68 = Microsoft::Windows::FileExplorer::Banners::BannerData::AddLocations(
              (Microsoft::Windows::FileExplorer::Banners::BannerData *)this,
              (const unsigned __int16 *)this[19],
              a3);
      v9 = v68;
      if ( v68 < 0 )
      {
        v69 = 343LL;
        goto LABEL_65;
      }
      WindowsDeleteString(v140);
    }
    v71 = this[7];
    if ( (!v71 || !*v71) && *(_DWORD *)this == 1 || (v72 = this[10]) == 0LL || !*v72 || !this[27] )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v135);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v138);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v137);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v136);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v134);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v133);
      v9 = -2147023728;
      goto LABEL_128;
    }
    v73 = v135;
    v74 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v135 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
    v76 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_18065C180,
            v75);
    if ( v74(v73, v76[1].Reserved.Reserved1, &v131) >= 0 )
    {
      v144 = 0LL;
      v77 = v131;
      v78 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v131 + 64LL);
      WindowsDeleteString(0LL);
      v144 = 0LL;
      v79 = v78(v77, &v144);
      v9 = v79;
      if ( v79 < 0 )
      {
        v80 = 354LL;
LABEL_80:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v80,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v79);
        WindowsDeleteString(v144);
        v144 = 0LL;
        goto LABEL_46;
      }
      v81 = WindowsGetStringRawBuffer(v144, 0LL);
      v79 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              this + 13,
              (__int64)v81,
              0xFFFFFFFFFFFFFFFFuLL);
      v9 = v79;
      if ( v79 < 0 )
      {
        v80 = 355LL;
        goto LABEL_80;
      }
      WindowsDeleteString(v144);
    }
    v82 = v135;
    v83 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v135 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
    v85 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_18065C198,
            v84);
    if ( v83(v82, v85[1].Reserved.Reserved1, &v131) >= 0 )
    {
      v145 = 0LL;
      v86 = v131;
      v87 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v131 + 64LL);
      WindowsDeleteString(0LL);
      v145 = 0LL;
      v88 = v87(v86, &v145);
      v9 = v88;
      if ( v88 < 0 )
      {
        v89 = 361LL;
LABEL_87:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v89,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v88);
        WindowsDeleteString(v145);
        v145 = 0LL;
        goto LABEL_46;
      }
      v90 = WindowsGetStringRawBuffer(v145, 0LL);
      v88 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              this + 16,
              (__int64)v90,
              0xFFFFFFFFFFFFFFFFuLL);
      v9 = v88;
      if ( v88 < 0 )
      {
        v89 = 362LL;
        goto LABEL_87;
      }
      WindowsDeleteString(v145);
    }
    v91 = v135;
    v92 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v135 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
    v94 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&off_18065C188,
            v93);
    if ( v92(v91, v94[1].Reserved.Reserved1, &v131) >= 0 )
    {
      v95 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(this + 24);
      HBitmapFromTargetedContentValueWithTimeout = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValueWithTimeout(
                                                     v96,
                                                     v131,
                                                     a4,
                                                     (HBITMAP *)v95);
      v9 = HBitmapFromTargetedContentValueWithTimeout;
      if ( HBitmapFromTargetedContentValueWithTimeout < 0 )
      {
        v43 = 368LL;
        goto LABEL_45;
      }
    }
    v97 = v135;
    v98 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v135 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
    v100 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &hstringHeader,
             (const WCHAR **)&off_18065C190,
             v99);
    if ( v98(v97, v100[1].Reserved.Reserved1, &v131) >= 0 )
    {
      v130 = 0.0;
      HBitmapFromTargetedContentValueWithTimeout = (*(__int64 (__fastcall **)(__int64, double *))(*(_QWORD *)v131 + 80LL))(
                                                     v131,
                                                     &v130);
      v9 = HBitmapFromTargetedContentValueWithTimeout;
      if ( HBitmapFromTargetedContentValueWithTimeout < 0 )
      {
        v43 = 374LL;
        goto LABEL_45;
      }
      *((_DWORD *)this + 51) = (int)v130;
    }
    v101 = v135;
    v102 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v135 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
    v104 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &hstringHeader,
             (const WCHAR **)&off_18065C1A0,
             v103);
    if ( v102(v101, v104[1].Reserved.Reserved1, &v131) >= 0 )
    {
      v105 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put(this + 22);
      HBitmapFromTargetedContentValueWithTimeout = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValueWithTimeout(
                                                     v106,
                                                     v131,
                                                     a4,
                                                     (HBITMAP *)v105);
      v9 = HBitmapFromTargetedContentValueWithTimeout;
      if ( HBitmapFromTargetedContentValueWithTimeout < 0 )
      {
        v43 = 381LL;
        goto LABEL_45;
      }
      if ( *((_DWORD *)this + 51) == 21 && this[22] )
      {
        v146 = 0LL;
        v107 = v131;
        v108 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v131 + 104LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v146);
        v109 = v108(v107, &v146);
        v9 = v109;
        if ( v109 < 0 )
        {
          v110 = 388LL;
LABEL_105:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v110,
            (int)"shell\\shell32\\banners\\datamodel.cpp",
            (const char *)(unsigned int)v109);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v146);
          goto LABEL_46;
        }
        LODWORD(v149) = 0;
        v109 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v146 + 56LL))(v146, &v149);
        v9 = v109;
        if ( v109 < 0 )
        {
          v110 = 391LL;
          goto LABEL_105;
        }
        HIDWORD(v149) = 0;
        v109 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v146 + 48LL))(v146, (char *)&v149 + 4);
        v9 = v109;
        if ( v109 < 0 )
        {
          v110 = 394LL;
          goto LABEL_105;
        }
        v141 = v149;
        this[23] = v149;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v146);
      }
    }
    v111 = v135;
    v112 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v135 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
    v114 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &hstringHeader,
             (const WCHAR **)&off_18065C1C0,
             v113);
    if ( v112(v111, v114[1].Reserved.Reserved1, &v131) >= 0 )
    {
      LOBYTE(v132) = 0;
      HBitmapFromTargetedContentValueWithTimeout = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v131 + 88LL))(
                                                     v131,
                                                     &v132);
      v9 = HBitmapFromTargetedContentValueWithTimeout;
      if ( HBitmapFromTargetedContentValueWithTimeout < 0 )
      {
        v43 = 404LL;
        goto LABEL_45;
      }
      *((_BYTE *)this + 200) = (_BYTE)v132 != 0;
    }
    v115 = v135;
    v116 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v135 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
    v118 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &hstringHeader,
             (const WCHAR **)&off_18065C1B8,
             v117);
    if ( v116(v115, v118[1].Reserved.Reserved1, &v131) >= 0 )
    {
      v139[0] = 0;
      HBitmapFromTargetedContentValueWithTimeout = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v131 + 88LL))(
                                                     v131,
                                                     v139);
      v9 = HBitmapFromTargetedContentValueWithTimeout;
      if ( HBitmapFromTargetedContentValueWithTimeout < 0 )
      {
        v43 = 411LL;
        goto LABEL_45;
      }
      *((_BYTE *)this + 201) = v139[0] != 0;
    }
    v119 = v135;
    v120 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v135 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
    v122 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             &hstringHeader,
             (const WCHAR **)&off_18065C1B0,
             v121);
    if ( v120(v119, v122[1].Reserved.Reserved1, &v131) >= 0 )
    {
      v141 = 0LL;
      v123 = v131;
      v124 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v131 + 64LL);
      WindowsDeleteString(0LL);
      v141 = 0LL;
      v125 = v124(v123, &v141);
      v9 = v125;
      if ( v125 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1A2,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v125);
        WindowsDeleteString(v141);
        v141 = 0LL;
        goto LABEL_46;
      }
      v126 = WindowsGetStringRawBuffer(v141, 0LL);
      v127 = Microsoft::Windows::FileExplorer::Banners::BannerData::SetGlyph(
               (Microsoft::Windows::FileExplorer::Banners::BannerData *)this,
               v126);
      if ( v127 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1A3,
          (int)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v127);
      WindowsDeleteString(v141);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v131);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v135);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v138);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v137);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v136);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v134);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v133);
    v9 = 0;
    goto LABEL_128;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x118,
    (int)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v8);
LABEL_128:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v150);
  return v9;
}
