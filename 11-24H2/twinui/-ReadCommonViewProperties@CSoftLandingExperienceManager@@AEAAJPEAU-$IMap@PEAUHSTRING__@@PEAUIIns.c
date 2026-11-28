/*
 * XREFs of ?ReadCommonViewProperties@CSoftLandingExperienceManager@@AEAAJPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@_N1111@Z @ 0x1802097AC
 * Callers:
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180208490 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x1800572B8 (--1RoVariant@@QEAA@XZ.c)
 *     ?Attach@RoVariant@@QEAAXPEAUIInspectable@@@Z @ 0x18006A41C (-Attach@RoVariant@@QEAAXPEAUIInspectable@@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x1800BD0A8 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?GetPoint@Accessor@RoVariant@@QEBAJPEAUPoint@Foundation@Windows@@@Z @ 0x18020684C (-GetPoint@Accessor@RoVariant@@QEBAJPEAUPoint@Foundation@Windows@@@Z.c)
 *     ?GetRect@Accessor@RoVariant@@QEBAJPEAURect@Foundation@Windows@@@Z @ 0x1802068A0 (-GetRect@Accessor@RoVariant@@QEBAJPEAURect@Foundation@Windows@@@Z.c)
 *     ?GetUInt64@Accessor@RoVariant@@QEBAJPEA_K@Z @ 0x180206A30 (-GetUInt64@Accessor@RoVariant@@QEBAJPEA_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020C3F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall CSoftLandingExperienceManager::ReadCommonViewProperties(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        char a7)
{
  __int64 (__fastcall *v9)(__int64, __int64, struct IInspectable **); // rbx
  int v10; // ebx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int Point; // eax
  __int64 v14; // xmm0_8
  __int64 (__fastcall *v15)(__int64, __int64, struct IInspectable **); // rbx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int UInt64; // eax
  __int64 (__fastcall *v19)(__int64, __int64, struct IInspectable **); // rbx
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  int Rect; // eax
  __int64 (__fastcall *v23)(__int64, __int64, struct IInspectable **); // rbx
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  int String; // eax
  RoVariant *v28; // [rsp+20h] [rbp-81h] BYREF
  struct IInspectable *v29; // [rsp+28h] [rbp-79h] BYREF
  RoVariant *v30; // [rsp+30h] [rbp-71h] BYREF
  struct IInspectable *v31; // [rsp+38h] [rbp-69h] BYREF
  RoVariant *v32; // [rsp+40h] [rbp-61h] BYREF
  int v33; // [rsp+48h] [rbp-59h]
  int v34[2]; // [rsp+50h] [rbp-51h] BYREF
  int v35; // [rsp+58h] [rbp-49h]
  int v36[2]; // [rsp+60h] [rbp-41h] BYREF
  int v37; // [rsp+68h] [rbp-39h]
  __int64 v38; // [rsp+70h] [rbp-31h] BYREF
  int v39[2]; // [rsp+78h] [rbp-29h] BYREF
  int v40; // [rsp+80h] [rbp-21h]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-19h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-1h]
  HSTRING_HEADER v43; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v44; // [rsp+C0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+47h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  *(_QWORD *)v39 = 0LL;
  v40 = 0;
  v9 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)a2 + 48LL);
  v30 = (RoVariant *)v39;
  v31 = 0LL;
  v42 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Point", 6u, 5u);
  v10 = v9(a2, v42, &v31);
  v42 = 0LL;
  RoVariant::Attach((RoVariant *)v39, v31);
  if ( v10 >= 0 )
  {
    if ( *(_QWORD *)v39 )
    {
      v38 = 0LL;
      v28 = *(RoVariant **)v39;
      LODWORD(v29) = v40;
      Point = RoVariant::Accessor::GetPoint((RoVariant::Accessor *)&v28, (struct Windows::Foundation::Point *)&v38);
      v10 = Point;
      if ( Point < 0 )
      {
        v11 = (unsigned int)Point;
        v12 = 1589LL;
        goto LABEL_6;
      }
      v14 = v38;
      if ( !a5 || !a6 || !a7 )
        *(_QWORD *)(a1 + 360) = v38;
      if ( *(_BYTE *)(a1 + 452) )
        *(_QWORD *)(a1 + 444) = v14;
    }
    v32 = 0LL;
    v33 = 0;
    v15 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)a2 + 48LL);
    v30 = (RoVariant *)&v32;
    v31 = 0LL;
    v42 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"hWndTarget", 0xBu, 0xAu);
    v10 = v15(a2, v42, &v31);
    v42 = 0LL;
    RoVariant::Attach(v30, v31);
    if ( v10 < 0 )
    {
      v16 = (unsigned int)v10;
      v17 = 1603LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)v16);
LABEL_16:
      RoVariant::~RoVariant((RoVariant *)&v32);
      goto LABEL_37;
    }
    if ( v32 )
    {
      v30 = 0LL;
      v28 = v32;
      LODWORD(v29) = v33;
      UInt64 = RoVariant::Accessor::GetUInt64((RoVariant::Accessor *)&v28, (unsigned __int64 *)&v30);
      v10 = UInt64;
      if ( UInt64 < 0 )
      {
        v16 = (unsigned int)UInt64;
        v17 = 1607LL;
        goto LABEL_15;
      }
      *(_QWORD *)(a1 + 416) = v30;
    }
    *(_QWORD *)v34 = 0LL;
    v35 = 0;
    v19 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)a2 + 48LL);
    v28 = (RoVariant *)v34;
    v29 = 0LL;
    v42 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Anchor", 7u, 6u);
    v10 = v19(a2, v42, &v29);
    v42 = 0LL;
    RoVariant::Attach(v28, v29);
    if ( v10 < 0 )
    {
      v20 = (unsigned int)v10;
      v21 = 1615LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)v20);
LABEL_24:
      RoVariant::~RoVariant((RoVariant *)v34);
      goto LABEL_16;
    }
    if ( *(_QWORD *)v34 )
    {
      *(_OWORD *)&hstringHeader.Reserved.Reserved1 = 0LL;
      v28 = *(RoVariant **)v34;
      LODWORD(v29) = v35;
      Rect = RoVariant::Accessor::GetRect(
               (RoVariant::Accessor *)&v28,
               (struct Windows::Foundation::Rect *)&hstringHeader);
      v10 = Rect;
      if ( Rect < 0 )
      {
        v20 = (unsigned int)Rect;
        v21 = 1619LL;
        goto LABEL_23;
      }
      if ( !a7 )
        *(_OWORD *)(a1 + 368) = *(_OWORD *)&hstringHeader.Reserved.Reserved1;
    }
    *(_QWORD *)v36 = 0LL;
    v37 = 0;
    v23 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable **))(*(_QWORD *)a2 + 48LL);
    v28 = (RoVariant *)v36;
    v29 = 0LL;
    v44 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v43, L"EventTrackingURI", 0x11u, 0x10u);
    v10 = v23(a2, v44, &v29);
    v44 = 0LL;
    RoVariant::Attach(v28, v29);
    if ( v10 >= 0 )
    {
      if ( !*(_QWORD *)v36
        || (v28 = *(RoVariant **)v36,
            LODWORD(v29) = v37,
            WindowsDeleteString(*(HSTRING *)(a1 + 352)),
            *(_QWORD *)(a1 + 352) = 0LL,
            String = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v28, (HSTRING *)(a1 + 352)),
            v10 = String,
            String >= 0) )
      {
        RoVariant::~RoVariant((RoVariant *)v36);
        RoVariant::~RoVariant((RoVariant *)v34);
        RoVariant::~RoVariant((RoVariant *)&v32);
        v10 = 0;
        goto LABEL_37;
      }
      v24 = (unsigned int)String;
      v25 = 1630LL;
    }
    else
    {
      v24 = (unsigned int)v10;
      v25 = 1627LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)v24);
    RoVariant::~RoVariant((RoVariant *)v36);
    goto LABEL_24;
  }
  v11 = (unsigned int)v10;
  v12 = 1585LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)v11);
LABEL_37:
  RoVariant::~RoVariant((RoVariant *)v39);
  return (unsigned int)v10;
}
