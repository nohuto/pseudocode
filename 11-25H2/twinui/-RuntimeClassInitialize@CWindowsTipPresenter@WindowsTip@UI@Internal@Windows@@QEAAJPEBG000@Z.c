/*
 * XREFs of ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z @ 0x18033161C
 * Callers:
 *     ??$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0BAA@GAEAY0BAA@G$$T$$T@Details@WRL@Microsoft@@YAJPEAPEAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAY0BAA@G1$$QEA$$T2@Z @ 0x180201370 (--$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0BAA@GAEAY.c)
 *     ??$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0CAA@G$$TAEAY0CAA@GPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAY0CAA@G$$QEA$$T1$$QEAPEBG@Z @ 0x180201454 (--$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0CAA@G$$TA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180080D44 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NXZ @ 0x18020B5D8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTou_ea_18020B5D8.c)
 *     ??1?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@QEAA@XZ @ 0x18031FF44 (--1-$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@QEAA@.c)
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z @ 0x180320190 (--4hstring@winrt@@QEAAAEAU01@AEBU01@@Z.c)
 *     ??4hstring@winrt@@QEAAAEAU01@QEBG@Z @ 0x1803201BC (--4hstring@winrt@@QEAAAEAU01@QEBG@Z.c)
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z @ 0x1803248AC (-GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AU-$pai.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61311945@@@details@wil@@QEAA_NXZ @ 0x18032A2B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61311945@@@details@wil@@QEAA_NXZ.c)
 *     ??1?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@QEAA@XZ @ 0x18032CFF4 (--1-$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@23.c)
 *     ??4CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAAAEAU01234@AEBU01234@@Z @ 0x18032D2A8 (--4CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAAAEAU01234@AEBU01234@@Z.c)
 *     ?SetString@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CAJPEAPEAUHSTRING__@@QEAU6@@Z @ 0x180332310 (-SetString@CWindowsTipNotification@WindowsTip@UI@Internal@Windows@@CAJPEAPEAUHSTRING__@@QEAU6@@Z.c)
 *     ?GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@PEBG@Z @ 0x180342408 (-GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Inter.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RuntimeClassInitialize(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        const WCHAR *a4,
        Windows::Internal::UI::WindowsTip *a5)
{
  HSTRING *v6; // rsi
  HRESULT v7; // ebx
  __int64 v8; // rdx
  __int64 result; // rax
  HRESULT v10; // eax
  char IsEnabled; // al
  Windows::Internal::UI::WindowsTip *v12; // rbx
  HRESULT v13; // eax
  unsigned __int32 v14; // ebx
  HRESULT v15; // eax
  unsigned __int32 v16; // ebx
  HRESULT v17; // eax
  unsigned __int32 v18; // ebx
  HRESULT v19; // eax
  unsigned __int32 v20; // ebx
  HRESULT v21; // eax
  unsigned __int32 v22; // ebx
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // eax
  unsigned int v26; // ebx
  HRESULT v27; // eax
  unsigned __int32 v28; // ebx
  HRESULT v29; // eax
  unsigned __int32 v30; // ebx
  HRESULT v31; // eax
  unsigned __int32 v32; // ebx
  HRESULT v33; // eax
  unsigned __int32 v34; // ebx
  HRESULT v35; // eax
  unsigned __int32 v36; // ebx
  HRESULT v37; // eax
  unsigned __int32 v38; // ebx
  int v39; // eax
  unsigned int v40; // ebx
  int v41; // eax
  unsigned int v42; // ebx
  HRESULT v43; // eax
  unsigned __int32 v44; // esi
  HRESULT v45; // eax
  unsigned __int32 v46; // ebx
  HRESULT v47; // eax
  unsigned __int32 v48; // ebx
  HRESULT v49; // eax
  unsigned __int32 v50; // ebx
  HRESULT v51; // eax
  unsigned __int32 v52; // ebx
  HRESULT v53; // eax
  unsigned __int32 v54; // ebx
  HSTRING string; // [rsp+20h] [rbp-F8h] BYREF
  HSTRING v56; // [rsp+28h] [rbp-F0h] BYREF
  HSTRING v57; // [rsp+30h] [rbp-E8h] BYREF
  char v58; // [rsp+38h] [rbp-E0h]
  HSTRING v59; // [rsp+40h] [rbp-D8h] BYREF
  HSTRING v60; // [rsp+48h] [rbp-D0h]
  HSTRING v61; // [rsp+50h] [rbp-C8h]
  HSTRING v62; // [rsp+58h] [rbp-C0h]
  HSTRING v63; // [rsp+60h] [rbp-B8h]
  HSTRING v64; // [rsp+68h] [rbp-B0h]
  HSTRING v65; // [rsp+70h] [rbp-A8h]
  HSTRING v66; // [rsp+78h] [rbp-A0h]
  HSTRING v67; // [rsp+80h] [rbp-98h]
  int v68; // [rsp+88h] [rbp-90h]
  int v69; // [rsp+8Ch] [rbp-8Ch]
  int v70; // [rsp+90h] [rbp-88h]
  char v71; // [rsp+94h] [rbp-84h]
  char v72; // [rsp+95h] [rbp-83h]
  HSTRING v73; // [rsp+98h] [rbp-80h]
  HSTRING v74; // [rsp+A0h] [rbp-78h]
  HSTRING v75; // [rsp+A8h] [rbp-70h]
  HSTRING v76; // [rsp+B0h] [rbp-68h]
  HSTRING v77; // [rsp+B8h] [rbp-60h]
  HSTRING v78; // [rsp+C0h] [rbp-58h]
  HSTRING v79; // [rsp+C8h] [rbp-50h]
  HSTRING v80; // [rsp+D0h] [rbp-48h]
  HSTRING v81; // [rsp+D8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  const WCHAR *v83; // [rsp+128h] [rbp+10h] BYREF
  const unsigned __int16 *v84; // [rsp+130h] [rbp+18h] BYREF
  const WCHAR *v85; // [rsp+138h] [rbp+20h] BYREF

  v85 = a4;
  v84 = a3;
  v83 = a2;
  v6 = (HSTRING *)((char *)this + 256);
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_DWORD *)this + 75) = 0;
  *((_QWORD *)this + 38) = 0LL;
  *((_BYTE *)this + 192) = 1;
  v7 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((HSTRING *)this + 6, &v83);
  if ( v7 < 0 )
  {
    v8 = 1024LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v10 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>((HSTRING *)this + 8, &v85);
  v7 = v10;
  if ( v10 < 0 )
  {
    v8 = 1025LL;
    goto LABEL_3;
  }
  try
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61311945>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61311945>::GetImpl'::`2'::impl);
    v12 = a5;
    if ( IsEnabled )
      winrt::hstring::operator=((void **)this + 26, (const unsigned __int16 *)a5);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl) )
    {
      Windows::Internal::UI::WindowsTip::SoftLandingGuidedToursHelper::GetCreativeMetadataAndVisualDataForGuidedTours(
        &string,
        v12);
      winrt::hstring::operator=((void **)this + 39, (winrt::impl **)&string);
      winrt::hstring::operator=((void **)this + 40, (winrt::impl **)&v56);
      winrt::hstring::operator=((void **)this + 41, (winrt::impl **)&v57);
      *((_BYTE *)this + 336) = v58;
      Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours::operator=((__int64)this + 344, (__int64)&v59);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61311945>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61311945>::GetImpl'::`2'::impl) )
        *((_BYTE *)this + 216) = *((_BYTE *)this + 336);
      std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours>((void **)&string);
    }
    else
    {
      Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeMetadataAndVisualData(
        (Windows::Internal::UI::WindowsTip::CreativeMetadata *)&string,
        v12);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61311945>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61311945>::GetImpl'::`2'::impl) )
        *((_BYTE *)this + 216) = v58;
      WindowsDeleteString(*((HSTRING *)this + 22));
      *((_QWORD *)this + 22) = 0LL;
      v13 = WindowsDuplicateString(string, (HSTRING *)this + 22);
      v14 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x424,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v13);
        std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((void **)&string);
        return v14;
      }
      WindowsDeleteString(*((HSTRING *)this + 23));
      *((_QWORD *)this + 23) = 0LL;
      v15 = WindowsDuplicateString(v56, (HSTRING *)this + 23);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x425,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v15);
        std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((void **)&string);
        return v16;
      }
      if ( v57 )
      {
        WindowsDeleteString(*((HSTRING *)this + 21));
        *((_QWORD *)this + 21) = 0LL;
        v17 = WindowsDuplicateString(v57, (HSTRING *)this + 21);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x428,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v17);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((void **)&string);
          return v18;
        }
      }
      WindowsDeleteString(*((HSTRING *)this + 9));
      *((_QWORD *)this + 9) = 0LL;
      v19 = WindowsDuplicateString(v59, (HSTRING *)this + 9);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x42B,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v19);
        std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((void **)&string);
        return v20;
      }
      if ( v60 )
      {
        WindowsDeleteString(*((HSTRING *)this + 17));
        *((_QWORD *)this + 17) = 0LL;
        v21 = WindowsDuplicateString(v60, (HSTRING *)this + 17);
        v22 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x42E,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v21);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((void **)&string);
          return v22;
        }
      }
      v23 = Windows::Internal::UI::WindowsTip::CWindowsTipNotification::SetString(v6, v61);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x431,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v23);
        std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((void **)&string);
        return v24;
      }
      v25 = Windows::Internal::UI::WindowsTip::CWindowsTipNotification::SetString(v6 + 1, v62);
      v26 = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x432,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v25);
        std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((void **)&string);
        return v26;
      }
      if ( v63 )
      {
        WindowsDeleteString(*((HSTRING *)this + 20));
        *((_QWORD *)this + 20) = 0LL;
        v27 = WindowsDuplicateString(v63, (HSTRING *)this + 20);
        v28 = v27;
        if ( v27 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x436,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v27);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((void **)&string);
          return v28;
        }
      }
      if ( v64 )
      {
        WindowsDeleteString(*((HSTRING *)this + 19));
        *((_QWORD *)this + 19) = 0LL;
        v29 = WindowsDuplicateString(v64, (HSTRING *)this + 19);
        v30 = v29;
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x43A,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v29);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((void **)&string);
          return v30;
        }
      }
      if ( v65 )
      {
        WindowsDeleteString(*((HSTRING *)this + 10));
        *((_QWORD *)this + 10) = 0LL;
        v31 = WindowsDuplicateString(v65, (HSTRING *)this + 10);
        v32 = v31;
        if ( v31 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x43E,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v31);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((void **)&string);
          return v32;
        }
      }
      if ( v66 )
      {
        WindowsDeleteString(*((HSTRING *)this + 14));
        *((_QWORD *)this + 14) = 0LL;
        v33 = WindowsDuplicateString(v66, (HSTRING *)this + 14);
        v34 = v33;
        if ( v33 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x442,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v33);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((void **)&string);
          return v34;
        }
      }
      if ( v67 )
      {
        WindowsDeleteString(*((HSTRING *)this + 15));
        *((_QWORD *)this + 15) = 0LL;
        v35 = WindowsDuplicateString(v67, (HSTRING *)this + 15);
        v36 = v35;
        if ( v35 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x446,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v35);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((void **)&string);
          return v36;
        }
      }
      *((_DWORD *)this + 49) = v68;
      *((_DWORD *)this + 74) = v69;
      *((_DWORD *)this + 75) |= v70;
      *((_BYTE *)this + 200) = v71;
      *((_BYTE *)this + 201) = v72;
      if ( v73 )
      {
        WindowsDeleteString(*((HSTRING *)this + 16));
        *((_QWORD *)this + 16) = 0LL;
        v37 = WindowsDuplicateString(v73, (HSTRING *)this + 16);
        v38 = v37;
        if ( v37 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x451,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v37);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((void **)&string);
          return v38;
        }
      }
      if ( v74 )
      {
        v39 = Windows::Internal::UI::WindowsTip::CWindowsTipNotification::SetString(v6 + 3, v74);
        v40 = v39;
        if ( v39 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x456,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v39);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((void **)&string);
          return v40;
        }
      }
      if ( v75 )
      {
        v41 = Windows::Internal::UI::WindowsTip::CWindowsTipNotification::SetString(v6 + 2, v75);
        v42 = v41;
        if ( v41 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x45A,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v41);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((void **)&string);
          return v42;
        }
      }
      *((_QWORD *)this + 28) = 0LL;
      *((_QWORD *)this + 29) = 0LL;
      *((_QWORD *)this + 30) = 0LL;
      *((_QWORD *)this + 31) = 0LL;
      if ( v76 )
      {
        v43 = WindowsDuplicateString(v76, (HSTRING *)this + 28);
        v44 = v43;
        if ( v43 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x461,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v43);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((void **)&string);
          return v44;
        }
      }
      if ( v77 )
      {
        v45 = WindowsDuplicateString(v77, (HSTRING *)this + 30);
        v46 = v45;
        if ( v45 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x465,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v45);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((void **)&string);
          return v46;
        }
      }
      if ( v78 )
      {
        v47 = WindowsDuplicateString(v78, (HSTRING *)this + 29);
        v48 = v47;
        if ( v47 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x469,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v47);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((void **)&string);
          return v48;
        }
      }
      if ( v79 )
      {
        v49 = WindowsDuplicateString(v79, (HSTRING *)this + 31);
        v50 = v49;
        if ( v49 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x46D,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v49);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((void **)&string);
          return v50;
        }
      }
      if ( v80 )
      {
        v51 = WindowsDuplicateString(v80, (HSTRING *)this + 36);
        v52 = v51;
        if ( v51 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x471,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v51);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((void **)&string);
          return v52;
        }
      }
      if ( v81 )
      {
        WindowsDeleteString(*((HSTRING *)this + 13));
        *((_QWORD *)this + 13) = 0LL;
        v53 = WindowsDuplicateString(v81, (HSTRING *)this + 13);
        v54 = v53;
        if ( v53 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x476,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v53);
          std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((void **)&string);
          return v54;
        }
      }
      std::pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>::~pair<Windows::Internal::UI::WindowsTip::CreativeMetadata,Windows::Internal::UI::WindowsTip::CreativeVisualData>((void **)&string);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v84) = *winrt::to_hresult(&v84);
    return (unsigned int)v84;
  }
  return result;
}
