/*
 * XREFs of ?NotifyPositionUpdateFromNewAnchor@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180206A70
 * Callers:
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180207600 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800308EC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18006A22C (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801593F4 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     ?CalculatePositionRect@CSoftLandingExperienceManager@@AEAA?AUtagRECT@@W4SoftLandingViewState@1@@Z @ 0x180204774 (-CalculatePositionRect@CSoftLandingExperienceManager@@AEAA-AUtagRECT@@W4SoftLandingViewState@1@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020B574 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x180214F7C (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CSoftLandingExperienceManager::NotifyPositionUpdateFromNewAnchor(const __m128i *this)
{
  __m128i v2; // xmm6
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, HSTRING_HEADER *, __int64 *); // rdi
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, HSTRING, __int64, char *); // rsi
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64, __int64 *); // rdi
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, HSTRING, __int64, char *); // rsi
  __int64 v20; // rdi
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64, __int64 *); // rdi
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, HSTRING, __int64, char *); // rsi
  __int64 v28; // rdi
  struct Windows::Foundation::Collections::IPropertySet *v29; // rbx
  char v31[8]; // [rsp+38h] [rbp-39h] BYREF
  __int64 v32; // [rsp+40h] [rbp-31h] BYREF
  __int64 v33; // [rsp+48h] [rbp-29h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v34; // [rsp+50h] [rbp-21h] BYREF
  __int64 v35; // [rsp+58h] [rbp-19h] BYREF
  __int64 v36; // [rsp+60h] [rbp-11h] BYREF
  __m128i v37; // [rsp+68h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+7h] BYREF
  HSTRING v39; // [rsp+90h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  if ( this[8].m128i_i64[0] )
  {
    if ( this[28].m128i_i8[4] )
    {
      CSoftLandingExperienceManager::CalculatePositionRect((__int64)this, (__int64)&hstringHeader, 0);
      *(float *)v37.m128i_i32 = (float)SLODWORD(hstringHeader.Reserved.Reserved1);
      *(float *)&v37.m128i_i32[1] = (float)*(int *)&hstringHeader.Reserved.Reserved2[4];
      *(float *)&v37.m128i_i32[2] = (float)(*(_DWORD *)&hstringHeader.Reserved.Reserved2[8]
                                          - LODWORD(hstringHeader.Reserved.Reserved1));
      *(float *)&v37.m128i_i32[3] = (float)(*(_DWORD *)&hstringHeader.Reserved.Reserved2[12]
                                          - *(_DWORD *)&hstringHeader.Reserved.Reserved2[4]);
      v2 = v37;
    }
    else
    {
      v2 = _mm_loadu_si128(this + 23);
    }
    v37.m128i_i64[0] = 0LL;
    v39 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.PropertyValue",
      0x21u,
      0x20u);
    v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
           (__int64)v39,
           v37.m128i_i64);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x118,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v3);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v37.m128i_i64);
      return v4;
    }
    v32 = 0LL;
    v5 = v37.m128i_i64[0];
    v6 = *(__int64 (__fastcall **)(__int64, HSTRING_HEADER *, __int64 *))(*(_QWORD *)v37.m128i_i64[0] + 200LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
    *(__m128i *)&hstringHeader.Reserved.Reserved1 = v2;
    v7 = v6(v5, &hstringHeader, &v32);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11B,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
LABEL_31:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
      goto LABEL_32;
    }
    v34 = 0LL;
    v39 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.PropertySet",
      0x2Bu,
      0x2Au);
    v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           (__int64)v39,
           (__int64 *)&v34);
    v4 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11F,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_30:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      goto LABEL_31;
    }
    v33 = 0LL;
    v9 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v34,
           &v33);
    v4 = v9;
    if ( v9 < 0 )
    {
      v10 = 290LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      goto LABEL_30;
    }
    v31[0] = 0;
    v11 = v33;
    v12 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, char *))(*(_QWORD *)v33 + 80LL);
    v13 = v32;
    v39 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"NewRect", 8u, 7u);
    v9 = v12(v11, v39, v13, v31);
    v4 = v9;
    if ( v9 < 0 )
    {
      v10 = 294LL;
      goto LABEL_13;
    }
    v35 = 0LL;
    v14 = v37.m128i_i64[0];
    v15 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v37.m128i_i64[0] + 104LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
    v16 = v15(v14, this[26].m128i_i64[0], &v35);
    v4 = v16;
    if ( v16 < 0 )
    {
      v17 = 296LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v16);
LABEL_28:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
      goto LABEL_29;
    }
    v18 = v33;
    v19 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, char *))(*(_QWORD *)v33 + 80LL);
    v20 = v35;
    v39 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"NewAnchorWindow", 0x10u, 0xFu);
    v16 = v19(v18, v39, v20, v31);
    v4 = v16;
    if ( v16 < 0 )
    {
      v17 = 297LL;
      goto LABEL_18;
    }
    v36 = 0LL;
    v21 = v37.m128i_i64[0];
    v22 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v37.m128i_i64[0] + 136LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
    LOBYTE(v23) = 1;
    v24 = v22(v21, v23, &v36);
    v4 = v24;
    if ( v24 < 0 )
    {
      v25 = 300LL;
LABEL_27:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v24);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
      goto LABEL_28;
    }
    v31[0] = 0;
    v26 = v33;
    v27 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64, char *))(*(_QWORD *)v33 + 80LL);
    v28 = v36;
    v39 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ShouldReanimate", 0x10u, 0xFu);
    v24 = v27(v26, v39, v28, v31);
    v4 = v24;
    if ( v24 < 0 )
    {
      v25 = 303LL;
      goto LABEL_27;
    }
    v29 = v34;
    v39 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"PositionUpdateFromNewAnchor",
      0x1Cu,
      0x1Bu);
    v24 = CSingleViewShellExperience::Reactivate((CSingleViewShellExperience *)&this[6].m128i_u64[1], v39, 0LL, v29);
    v4 = v24;
    if ( v24 < 0 )
    {
      v25 = 306LL;
      goto LABEL_27;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v36);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v37.m128i_i64);
  }
  return 0LL;
}
