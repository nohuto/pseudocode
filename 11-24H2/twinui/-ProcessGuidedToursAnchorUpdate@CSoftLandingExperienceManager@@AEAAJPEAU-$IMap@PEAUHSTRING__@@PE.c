/*
 * XREFs of ?ProcessGuidedToursAnchorUpdate@CSoftLandingExperienceManager@@AEAAJPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@_NHPEA_N222@Z @ 0x1802091A8
 * Callers:
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180208490 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x1800572B8 (--1RoVariant@@QEAA@XZ.c)
 *     ?Attach@RoVariant@@QEAAXPEAUIInspectable@@@Z @ 0x18006A41C (-Attach@RoVariant@@QEAAXPEAUIInspectable@@@Z.c)
 *     ?GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z @ 0x18006A574 (-GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x1800BD0A8 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$GuidedTourStepSkipped@AEAIAEAIAEB_NAEAJ@SoftLandingTelemetry@@SAXAEAI0AEB_NAEAJ@Z @ 0x180202408 (--$GuidedTourStepSkipped@AEAIAEAIAEB_NAEAJ@SoftLandingTelemetry@@SAXAEAI0AEB_NAEAJ@Z.c)
 *     ?HandleMissingAnchorSkip@CSoftLandingExperienceManager@@AEAAJ_NHJPEA_N@Z @ 0x180206ADC (-HandleMissingAnchorSkip@CSoftLandingExperienceManager@@AEAAJ_NHJPEA_N@Z.c)
 *     ?UpdateAnchorFromQuery@CSoftLandingExperienceManager@@AEAAJPEBG_N@Z @ 0x18020C128 (-UpdateAnchorFromQuery@CSoftLandingExperienceManager@@AEAAJPEBG_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18020C3F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x18021643C (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CSoftLandingExperienceManager::ProcessGuidedToursAnchorUpdate(
        CSoftLandingExperienceManager *this,
        __int64 a2,
        bool a3,
        int a4,
        _BYTE *a5,
        _BYTE *a6,
        _BYTE *a7,
        _BYTE *a8)
{
  bool v10; // si
  bool v11; // r14
  __int64 (__fastcall *v12)(__int64, HSTRING, struct IInspectable **); // rbx
  int v13; // eax
  int updated; // ebx
  __int64 (__fastcall *v15)(__int64, HSTRING, struct IInspectable **); // rbx
  int Boolean; // eax
  __int64 v17; // rdx
  unsigned __int64 v18; // r9
  const unsigned __int16 *StringRawBuffer; // rax
  int v20; // eax
  int v21; // eax
  bool v23[4]; // [rsp+30h] [rbp-79h] BYREF
  int v24; // [rsp+34h] [rbp-75h] BYREF
  RoVariant *v25; // [rsp+38h] [rbp-71h] BYREF
  struct IInspectable *v26; // [rsp+40h] [rbp-69h] BYREF
  HSTRING string; // [rsp+48h] [rbp-61h] BYREF
  RoVariant *v28; // [rsp+50h] [rbp-59h] BYREF
  int v29; // [rsp+58h] [rbp-51h]
  RoVariant *v30; // [rsp+60h] [rbp-49h] BYREF
  int v31; // [rsp+68h] [rbp-41h]
  _BYTE *v32; // [rsp+70h] [rbp-39h]
  _BYTE *v33; // [rsp+78h] [rbp-31h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-29h] BYREF
  HSTRING v35; // [rsp+98h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+3Fh]

  v24 = a4;
  v23[2] = a3;
  v32 = a7;
  v33 = a8;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  *a5 = 0;
  *a6 = 0;
  *a7 = 0;
  *a8 = 0;
  string = 0LL;
  v10 = 0;
  v11 = 0;
  v30 = 0LL;
  v31 = 0;
  v12 = *(__int64 (__fastcall **)(__int64, HSTRING, struct IInspectable **))(*(_QWORD *)a2 + 48LL);
  v25 = (RoVariant *)&v30;
  v26 = 0LL;
  v35 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"NewAnchorQuery", 0xFu, 0xEu);
  LODWORD(v12) = v12(a2, v35, &v26);
  v35 = 0LL;
  RoVariant::Attach((RoVariant *)&v30, v26);
  if ( (int)v12 < 0 || !v30 )
  {
LABEL_6:
    v28 = 0LL;
    v29 = 0;
    v15 = *(__int64 (__fastcall **)(__int64, HSTRING, struct IInspectable **))(*(_QWORD *)a2 + 48LL);
    v25 = (RoVariant *)&v28;
    v26 = 0LL;
    v35 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"AnchorUseRawTreeWalker", 0x17u, 0x16u);
    LODWORD(v15) = v15(a2, v35, &v26);
    v35 = 0LL;
    RoVariant::Attach(v25, v26);
    if ( (int)v15 >= 0 && v28 )
    {
      v23[1] = 0;
      v25 = v28;
      LODWORD(v26) = v29;
      Boolean = RoVariant::Accessor::GetBoolean((RoVariant::Accessor *)&v25, (unsigned __int8 *)&v23[1]);
      updated = Boolean;
      if ( Boolean < 0 )
      {
        v17 = 1510LL;
LABEL_10:
        v18 = (unsigned int)Boolean;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)v18);
        RoVariant::~RoVariant((RoVariant *)&v28);
        goto LABEL_30;
      }
      v11 = v23[1];
    }
    if ( v10 )
    {
      *v32 = 1;
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      if ( StringRawBuffer )
      {
        updated = CSoftLandingExperienceManager::UpdateAnchorFromQuery(this, StringRawBuffer, v11);
        if ( updated < 0 )
        {
          if ( updated != -2147023728 && updated != -2147319765 && updated != -2147467259 )
          {
            v18 = (unsigned int)updated;
            v17 = 1563LL;
            goto LABEL_11;
          }
          v23[0] = 0;
          Boolean = CSoftLandingExperienceManager::HandleMissingAnchorSkip(this, v23[2], v24, updated, v23);
          updated = Boolean;
          if ( Boolean < 0 )
          {
            v17 = 1551LL;
            goto LABEL_10;
          }
          if ( !v23[0] )
          {
            v35 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"AnchorMissing", 0xEu, 0xDu);
            v21 = CSingleViewShellExperience::Reactivate(
                    (CSoftLandingExperienceManager *)((char *)this + 104),
                    v35,
                    0LL,
                    0LL);
            if ( v21 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x614,
                (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                (const char *)(unsigned int)v21);
          }
          *v33 = 1;
        }
        else
        {
          *a5 = 1;
          *((_BYTE *)this + 452) = 0;
          *a6 = 1;
          v20 = *((_DWORD *)this + 114);
          if ( v20 )
          {
            v23[0] = v20 > 0;
            v24 = 0;
            SoftLandingTelemetry::GuidedTourStepSkipped<unsigned int &,unsigned int &,bool const &,long &>(
              (int *)this + 115,
              (int *)this + 110,
              v23,
              &v24);
          }
          *((_QWORD *)this + 57) = 0LL;
        }
      }
    }
    RoVariant::~RoVariant((RoVariant *)&v28);
    updated = 0;
    goto LABEL_30;
  }
  v25 = v30;
  LODWORD(v26) = v31;
  WindowsDeleteString(string);
  string = 0LL;
  v13 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v25, &string);
  updated = v13;
  if ( v13 >= 0 )
  {
    v10 = WindowsGetStringLen(string) != 0;
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5DD,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v13);
LABEL_30:
  RoVariant::~RoVariant((RoVariant *)&v30);
  WindowsDeleteString(string);
  return (unsigned int)updated;
}
