/*
 * XREFs of ?InitializeFromContentIdWithTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z
 * Callers:
 *     ?InitializeFromContentId@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG0V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddLocations@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG0@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetHBitmapFromTargetedContentValueWithTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEAUITargetedContentValue@TargetedContent@Services@4@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@PEAPEAUHBITMAP__@@@Z
 *     ?GetRemainingTargetedContentLoadTimeout@BannerData@Banners@FileExplorer@Windows@Microsoft@@CAKV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetGlyph@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::InitializeFromContentIdWithTimeout(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, PVOID, _QWORD); // rsi
  HSTRING_HEADER *v12; // rax
  int v13; // eax
  DWORD RemainingTargetedContentLoadTimeout; // eax
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v20)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64 *); // rsi
  int v23; // eax
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, __int64 *); // rsi
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // r9
  __int64 v31; // rbx
  __int64 (__fastcall *v32)(__int64, _QWORD, __int64 *); // rsi
  int v33; // eax
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, __int64 *); // rsi
  int v36; // eax
  __int64 v37; // rbx
  int (__fastcall *v38)(__int64, PVOID, __int64 *); // rsi
  HSTRING_HEADER *v39; // rax
  int HBitmapFromTargetedContentValueWithTimeout; // eax
  __int64 v41; // rdx
  __int64 v42; // rbx
  int (__fastcall *v43)(__int64, PVOID, __int64 *); // rsi
  HSTRING_HEADER *v44; // rax
  __int64 v45; // rbx
  __int64 (__fastcall *v46)(__int64, HSTRING *); // rsi
  int v47; // eax
  __int64 v48; // rdx
  PCWSTR StringRawBuffer; // rax
  __int64 v50; // rbx
  int (__fastcall *v51)(__int64, PVOID, __int64 *); // rsi
  HSTRING_HEADER *v52; // rax
  __int64 v53; // rbx
  __int64 (__fastcall *v54)(__int64, HSTRING *); // rsi
  int v55; // eax
  __int64 v56; // rdx
  PCWSTR v57; // rax
  __int64 v58; // rbx
  int (__fastcall *v59)(__int64, PVOID, __int64 *); // rsi
  HSTRING_HEADER *v60; // rax
  __int64 v61; // rbx
  __int64 (__fastcall *v62)(__int64, HSTRING *); // rsi
  int v63; // eax
  __int64 v64; // rdx
  PCWSTR v65; // rax
  _WORD *v66; // rax
  _WORD *v67; // rax
  __int64 v68; // rbx
  int (__fastcall *v69)(__int64, PVOID, __int64 *); // rsi
  HSTRING_HEADER *v70; // rax
  __int64 v71; // rbx
  __int64 (__fastcall *v72)(__int64, HSTRING *); // rsi
  int v73; // eax
  __int64 v74; // rdx
  PCWSTR v75; // rax
  __int64 v76; // rbx
  int (__fastcall *v77)(__int64, PVOID, __int64 *); // rsi
  HSTRING_HEADER *v78; // rax
  __int64 v79; // rbx
  __int64 (__fastcall *v80)(__int64, HSTRING *); // rsi
  int v81; // eax
  __int64 v82; // rdx
  PCWSTR v83; // rax
  __int64 v84; // rbx
  int (__fastcall *v85)(__int64, PVOID, __int64 *); // rsi
  HSTRING_HEADER *v86; // rax
  void **v87; // rax
  __int64 v88; // rcx
  __int64 v89; // rbx
  int (__fastcall *v90)(__int64, PVOID, __int64 *); // rsi
  HSTRING_HEADER *v91; // rax
  __int64 v92; // rbx
  int (__fastcall *v93)(__int64, PVOID, __int64 *); // rsi
  HSTRING_HEADER *v94; // rax
  void **v95; // rax
  __int64 v96; // rcx
  __int64 v97; // rbx
  __int64 (__fastcall *v98)(__int64, __int64 *); // rdi
  int v99; // eax
  __int64 v100; // rdx
  __int64 v101; // rbx
  int (__fastcall *v102)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v103; // rax
  __int64 v104; // rbx
  int (__fastcall *v105)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v106; // rax
  __int64 v107; // rbx
  int (__fastcall *v108)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v109; // rax
  __int64 v110; // rbx
  __int64 (__fastcall *v111)(__int64, HSTRING *); // rdi
  int v112; // eax
  const unsigned __int16 *v113; // rax
  int v114; // eax
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-B9h] BYREF
  __int64 v116; // [rsp+40h] [rbp-A1h]
  double v117; // [rsp+48h] [rbp-99h] BYREF
  __int64 v118; // [rsp+50h] [rbp-91h] BYREF
  __int64 v119; // [rsp+58h] [rbp-89h] BYREF
  __int64 (__fastcall ***v120)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-81h] BYREF
  __int64 v121; // [rsp+68h] [rbp-79h] BYREF
  __int64 v122; // [rsp+70h] [rbp-71h] BYREF
  __int64 v123; // [rsp+78h] [rbp-69h] BYREF
  __int64 v124; // [rsp+80h] [rbp-61h] BYREF
  __int64 v125; // [rsp+88h] [rbp-59h] BYREF
  _BYTE v126[8]; // [rsp+90h] [rbp-51h] BYREF
  HSTRING v127; // [rsp+98h] [rbp-49h] BYREF
  HSTRING v128; // [rsp+A0h] [rbp-41h] BYREF
  HSTRING string; // [rsp+A8h] [rbp-39h] BYREF
  HSTRING v130; // [rsp+B0h] [rbp-31h] BYREF
  HSTRING v131; // [rsp+B8h] [rbp-29h] BYREF
  HSTRING v132; // [rsp+C0h] [rbp-21h] BYREF
  __int64 v133; // [rsp+C8h] [rbp-19h] BYREF
  int v134; // [rsp+D0h] [rbp-11h] BYREF
  int v135; // [rsp+D4h] [rbp-Dh] BYREF
  HSTRING v136; // [rsp+D8h] [rbp-9h] BYREF
  __int64 v137; // [rsp+E0h] [rbp-1h] BYREF
  double v138; // [rsp+E8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+5Fh]

  v117 = *(double *)&a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BannersTargetedContentLoadTimeout>::GetImpl'::`2'::impl);
  if ( !(unsigned int)Microsoft::Windows::FileExplorer::Banners::BannerData::GetRemainingTargetedContentLoadTimeout(a4) )
  {
    return 2147943860LL;
  }
  v137 = 0LL;
  v116 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Services.TargetedContent.TargetedContentContainer",
    0x3Au,
    0x39u);
  v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>>(
         v116,
         &v137);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v120 = 0LL;
    v10 = v137;
    v11 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v137 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v120);
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v117);
    v13 = v11(v10, v12[1].Reserved.Reserved1, &v120);
    v9 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        283LL,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v13);
LABEL_7:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v120);
      goto LABEL_128;
    }
    v121 = 0LL;
    LOBYTE(v119) = 0;
    RemainingTargetedContentLoadTimeout = Microsoft::Windows::FileExplorer::Banners::BannerData::GetRemainingTargetedContentLoadTimeout(a4);
    if ( !RemainingTargetedContentLoadTimeout )
    {
      goto LABEL_127;
    }
    v16 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(
            v120,
            v15,
            RemainingTargetedContentLoadTimeout,
            &v119);
    v9 = v16;
    if ( v16 < 0 )
    {
      v17 = 291LL;
LABEL_11:
      v18 = (unsigned int)v16;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v18);
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v121);
      goto LABEL_7;
    }
    if ( (_BYTE)v119 )
    {
LABEL_127:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v121);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v120);
      v9 = -2147023436;
      goto LABEL_128;
    }
    v19 = v120;
    v20 = (*v120)[8];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v121);
    v16 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))v20)(v19, &v121);
    v9 = v16;
    if ( v16 < 0 )
    {
      v17 = 293LL;
      goto LABEL_11;
    }
    v134 = 0;
    v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v121 + 64LL))(v121, &v134);
    v9 = v16;
    if ( v16 < 0 )
    {
      v17 = 296LL;
      goto LABEL_11;
    }
    if ( v134 != 2 )
    {
      v9 = -2147019873;
      v18 = 2147947423LL;
      v17 = 297LL;
      goto LABEL_12;
    }
    v123 = 0LL;
    v21 = v121;
    v22 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v121 + 72LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v123);
    v23 = v22(v21, &v123);
    v9 = v23;
    if ( v23 < 0 )
    {
      v24 = (unsigned int)v23;
      v25 = 300LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v25,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v24);
LABEL_24:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v123);
      goto LABEL_13;
    }
    v26 = v123;
    if ( !v123 )
    {
      v9 = -2147023728;
      v24 = 2147943568LL;
      v25 = 301LL;
      goto LABEL_23;
    }
    v124 = 0LL;
    v27 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v123 + 96LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v124);
    v28 = v27(v26, &v124);
    v9 = v28;
    if ( v28 < 0 )
    {
      v29 = 304LL;
LABEL_29:
      v30 = (unsigned int)v28;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v29,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)v30);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v124);
      goto LABEL_24;
    }
    v135 = 0;
    v28 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v124 + 56LL))(v124, &v135);
    v9 = v28;
    if ( v28 < 0 )
    {
      v29 = 307LL;
      goto LABEL_29;
    }
    if ( v135 != 1 )
    {
      v9 = -2147024809;
      v30 = 2147942487LL;
      v29 = 308LL;
      goto LABEL_30;
    }
    v125 = 0LL;
    v31 = v124;
    v32 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v124 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v125);
    v33 = v32(v31, 0LL, &v125);
    v9 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        311LL,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v33);
LABEL_38:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v125);
      goto LABEL_31;
    }
    v122 = 0LL;
    v34 = v125;
    v35 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v125 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v122);
    v36 = v35(v34, &v122);
    v9 = v36;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        314LL,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v36);
LABEL_41:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v122);
      goto LABEL_38;
    }
    v118 = 0LL;
    v37 = v122;
    v38 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v122 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v118);
    v39 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18065C1C8);
    if ( v38(v37, v39[1].Reserved.Reserved1, &v118) >= 0 )
    {
      v138 = 0.0;
      HBitmapFromTargetedContentValueWithTimeout = (*(__int64 (__fastcall **)(__int64, double *))(*(_QWORD *)v118 + 80LL))(
                                                     v118,
                                                     &v138);
      v9 = HBitmapFromTargetedContentValueWithTimeout;
      if ( HBitmapFromTargetedContentValueWithTimeout < 0 )
      {
        v41 = 320LL;
LABEL_45:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v41,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)HBitmapFromTargetedContentValueWithTimeout);
LABEL_46:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v118);
        goto LABEL_41;
      }
      *(_DWORD *)this = (int)v138;
    }
    v42 = v122;
    v43 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v122 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v118);
    v44 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18065C1D8);
    if ( v43(v42, v44[1].Reserved.Reserved1, &v118) >= 0 )
    {
      string = 0LL;
      v45 = v118;
      v46 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v118 + 64LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v47 = v46(v45, &string);
      v9 = v47;
      if ( v47 < 0 )
      {
        v48 = 327LL;
LABEL_51:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v48,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v47);
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_46;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v47 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 56,
              (__int64)StringRawBuffer,
              0xFFFFFFFFFFFFFFFFuLL);
      v9 = v47;
      if ( v47 < 0 )
      {
        v48 = 328LL;
        goto LABEL_51;
      }
      WindowsDeleteString(string);
    }
    v50 = v122;
    v51 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v122 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v118);
    v52 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18065C1A8);
    if ( v51(v50, v52[1].Reserved.Reserved1, &v118) >= 0 )
    {
      v130 = 0LL;
      v53 = v118;
      v54 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v118 + 64LL);
      WindowsDeleteString(0LL);
      v130 = 0LL;
      v55 = v54(v53, &v130);
      v9 = v55;
      if ( v55 < 0 )
      {
        v56 = 334LL;
LABEL_58:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v56,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v55);
        WindowsDeleteString(v130);
        v130 = 0LL;
        goto LABEL_46;
      }
      v57 = WindowsGetStringRawBuffer(v130, 0LL);
      v55 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 80,
              (__int64)v57,
              0xFFFFFFFFFFFFFFFFuLL);
      v9 = v55;
      if ( v55 < 0 )
      {
        v56 = 335LL;
        goto LABEL_58;
      }
      WindowsDeleteString(v130);
    }
    v58 = v122;
    v59 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v122 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v118);
    v60 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18065C1D0);
    if ( v59(v58, v60[1].Reserved.Reserved1, &v118) >= 0 )
    {
      v127 = 0LL;
      v61 = v118;
      v62 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v118 + 64LL);
      WindowsDeleteString(0LL);
      v127 = 0LL;
      v63 = v62(v61, &v127);
      v9 = v63;
      if ( v63 < 0 )
      {
        v64 = 341LL;
LABEL_65:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v64,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v63);
        WindowsDeleteString(v127);
        v127 = 0LL;
        goto LABEL_46;
      }
      v65 = WindowsGetStringRawBuffer(v127, 0LL);
      v63 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 152,
              (__int64)v65,
              0xFFFFFFFFFFFFFFFFuLL);
      v9 = v63;
      if ( v63 < 0 )
      {
        v64 = 342LL;
        goto LABEL_65;
      }
      v63 = Microsoft::Windows::FileExplorer::Banners::BannerData::AddLocations(
              this,
              *((const unsigned __int16 **)this + 19),
              a3);
      v9 = v63;
      if ( v63 < 0 )
      {
        v64 = 343LL;
        goto LABEL_65;
      }
      WindowsDeleteString(v127);
    }
    v66 = (_WORD *)*((_QWORD *)this + 7);
    if ( (!v66 || !*v66) && *(_DWORD *)this == 1
      || (v67 = (_WORD *)*((_QWORD *)this + 10)) == 0LL
      || !*v67
      || !*((_QWORD *)this + 27) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v118);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v122);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v125);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v124);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v123);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v121);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v120);
      v9 = -2147023728;
      goto LABEL_128;
    }
    v68 = v122;
    v69 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v122 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v118);
    v70 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18065C180);
    if ( v69(v68, v70[1].Reserved.Reserved1, &v118) >= 0 )
    {
      v131 = 0LL;
      v71 = v118;
      v72 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v118 + 64LL);
      WindowsDeleteString(0LL);
      v131 = 0LL;
      v73 = v72(v71, &v131);
      v9 = v73;
      if ( v73 < 0 )
      {
        v74 = 354LL;
LABEL_80:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v74,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v73);
        WindowsDeleteString(v131);
        v131 = 0LL;
        goto LABEL_46;
      }
      v75 = WindowsGetStringRawBuffer(v131, 0LL);
      v73 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 104,
              (__int64)v75,
              0xFFFFFFFFFFFFFFFFuLL);
      v9 = v73;
      if ( v73 < 0 )
      {
        v74 = 355LL;
        goto LABEL_80;
      }
      WindowsDeleteString(v131);
    }
    v76 = v122;
    v77 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v122 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v118);
    v78 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18065C198);
    if ( v77(v76, v78[1].Reserved.Reserved1, &v118) >= 0 )
    {
      v132 = 0LL;
      v79 = v118;
      v80 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v118 + 64LL);
      WindowsDeleteString(0LL);
      v132 = 0LL;
      v81 = v80(v79, &v132);
      v9 = v81;
      if ( v81 < 0 )
      {
        v82 = 361LL;
LABEL_87:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v82,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v81);
        WindowsDeleteString(v132);
        v132 = 0LL;
        goto LABEL_46;
      }
      v83 = WindowsGetStringRawBuffer(v132, 0LL);
      v81 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)this + 128,
              (__int64)v83,
              0xFFFFFFFFFFFFFFFFuLL);
      v9 = v81;
      if ( v81 < 0 )
      {
        v82 = 362LL;
        goto LABEL_87;
      }
      WindowsDeleteString(v132);
    }
    v84 = v122;
    v85 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v122 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v118);
    v86 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18065C188);
    if ( v85(v84, v86[1].Reserved.Reserved1, &v118) >= 0 )
    {
      v87 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put((void **)this + 24);
      HBitmapFromTargetedContentValueWithTimeout = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValueWithTimeout(
                                                     v88,
                                                     v118,
                                                     a4,
                                                     (HBITMAP *)v87);
      v9 = HBitmapFromTargetedContentValueWithTimeout;
      if ( HBitmapFromTargetedContentValueWithTimeout < 0 )
      {
        v41 = 368LL;
        goto LABEL_45;
      }
    }
    v89 = v122;
    v90 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v122 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v118);
    v91 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18065C190);
    if ( v90(v89, v91[1].Reserved.Reserved1, &v118) >= 0 )
    {
      v117 = 0.0;
      HBitmapFromTargetedContentValueWithTimeout = (*(__int64 (__fastcall **)(__int64, double *))(*(_QWORD *)v118 + 80LL))(
                                                     v118,
                                                     &v117);
      v9 = HBitmapFromTargetedContentValueWithTimeout;
      if ( HBitmapFromTargetedContentValueWithTimeout < 0 )
      {
        v41 = 374LL;
        goto LABEL_45;
      }
      *((_DWORD *)this + 51) = (int)v117;
    }
    v92 = v122;
    v93 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v122 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v118);
    v94 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18065C1A0);
    if ( v93(v92, v94[1].Reserved.Reserved1, &v118) >= 0 )
    {
      v95 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>::put((void **)this + 22);
      HBitmapFromTargetedContentValueWithTimeout = Microsoft::Windows::FileExplorer::Banners::BannerData::GetHBitmapFromTargetedContentValueWithTimeout(
                                                     v96,
                                                     v118,
                                                     a4,
                                                     (HBITMAP *)v95);
      v9 = HBitmapFromTargetedContentValueWithTimeout;
      if ( HBitmapFromTargetedContentValueWithTimeout < 0 )
      {
        v41 = 381LL;
        goto LABEL_45;
      }
      if ( *((_DWORD *)this + 51) == 21 && *((_QWORD *)this + 22) )
      {
        v133 = 0LL;
        v97 = v118;
        v98 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v118 + 104LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v133);
        v99 = v98(v97, &v133);
        v9 = v99;
        if ( v99 < 0 )
        {
          v100 = 388LL;
LABEL_105:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v100,
            (__int64)"shell\\shell32\\banners\\datamodel.cpp",
            (const char *)(unsigned int)v99);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v133);
          goto LABEL_46;
        }
        LODWORD(v136) = 0;
        v99 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v133 + 56LL))(v133, &v136);
        v9 = v99;
        if ( v99 < 0 )
        {
          v100 = 391LL;
          goto LABEL_105;
        }
        HIDWORD(v136) = 0;
        v99 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v133 + 48LL))(v133, (char *)&v136 + 4);
        v9 = v99;
        if ( v99 < 0 )
        {
          v100 = 394LL;
          goto LABEL_105;
        }
        v128 = v136;
        *((_QWORD *)this + 23) = v136;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v133);
      }
    }
    v101 = v122;
    v102 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v122 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v118);
    v103 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18065C1C0);
    if ( v102(v101, v103[1].Reserved.Reserved1, &v118) >= 0 )
    {
      LOBYTE(v119) = 0;
      HBitmapFromTargetedContentValueWithTimeout = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v118 + 88LL))(
                                                     v118,
                                                     &v119);
      v9 = HBitmapFromTargetedContentValueWithTimeout;
      if ( HBitmapFromTargetedContentValueWithTimeout < 0 )
      {
        v41 = 404LL;
        goto LABEL_45;
      }
      *((_BYTE *)this + 200) = (_BYTE)v119 != 0;
    }
    v104 = v122;
    v105 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v122 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v118);
    v106 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18065C1B8);
    if ( v105(v104, v106[1].Reserved.Reserved1, &v118) >= 0 )
    {
      v126[0] = 0;
      HBitmapFromTargetedContentValueWithTimeout = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v118 + 88LL))(
                                                     v118,
                                                     v126);
      v9 = HBitmapFromTargetedContentValueWithTimeout;
      if ( HBitmapFromTargetedContentValueWithTimeout < 0 )
      {
        v41 = 411LL;
        goto LABEL_45;
      }
      *((_BYTE *)this + 201) = v126[0] != 0;
    }
    v107 = v122;
    v108 = *(int (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v122 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v118);
    v109 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18065C1B0);
    if ( v108(v107, v109[1].Reserved.Reserved1, &v118) >= 0 )
    {
      v128 = 0LL;
      v110 = v118;
      v111 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v118 + 64LL);
      WindowsDeleteString(0LL);
      v128 = 0LL;
      v112 = v111(v110, &v128);
      v9 = v112;
      if ( v112 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          418LL,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v112);
        WindowsDeleteString(v128);
        v128 = 0LL;
        goto LABEL_46;
      }
      v113 = WindowsGetStringRawBuffer(v128, 0LL);
      v114 = Microsoft::Windows::FileExplorer::Banners::BannerData::SetGlyph(this, v113);
      if ( v114 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          419LL,
          (__int64)"shell\\shell32\\banners\\datamodel.cpp",
          (const char *)(unsigned int)v114);
      }
      WindowsDeleteString(v128);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v118);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v122);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v125);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v124);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v123);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v121);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v120);
    v9 = 0;
    goto LABEL_128;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    280LL,
    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
    (const char *)(unsigned int)v8);
LABEL_128:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v137);
  return v9;
}
