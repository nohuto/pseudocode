/*
 * XREFs of ?ProcessGuidedToursAnchorUpdate@CSoftLandingExperienceManager@@AEAAJPEAU?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@_NHPEA_N222@Z
 * Callers:
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ??$GuidedTourStepSkipped@AEAIAEAIAEB_NAEAJ@SoftLandingTelemetry@@SAXAEAI0AEB_NAEAJ@Z
 *     ??1RoVariant@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Attach@RoVariant@@QEAAXPEAUIInspectable@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetBoolean@Accessor@RoVariant@@QEBAJPEAE@Z
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z
 *     ?HandleMissingAnchorSkip@CSoftLandingExperienceManager@@AEAAJ_NHJPEA_N@Z
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateAnchorFromQuery@CSoftLandingExperienceManager@@AEAAJPEBG_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  char v11; // r14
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
  bool *v23; // [rsp+20h] [rbp-89h]
  bool v24[4]; // [rsp+30h] [rbp-79h] BYREF
  int v25; // [rsp+34h] [rbp-75h] BYREF
  RoVariant *v26; // [rsp+38h] [rbp-71h] BYREF
  struct IInspectable *v27; // [rsp+40h] [rbp-69h] BYREF
  HSTRING string; // [rsp+48h] [rbp-61h] BYREF
  RoVariant *v29; // [rsp+50h] [rbp-59h] BYREF
  int v30; // [rsp+58h] [rbp-51h]
  RoVariant *v31; // [rsp+60h] [rbp-49h] BYREF
  int v32; // [rsp+68h] [rbp-41h]
  _BYTE *v33; // [rsp+70h] [rbp-39h]
  _BYTE *v34; // [rsp+78h] [rbp-31h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-29h] BYREF
  HSTRING v36; // [rsp+98h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+3Fh]

  v25 = a4;
  v24[2] = a3;
  v33 = a7;
  v34 = a8;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl);
  *a5 = 0;
  *a6 = 0;
  *a7 = 0;
  *a8 = 0;
  string = 0LL;
  v10 = 0;
  v11 = 0;
  v31 = 0LL;
  v32 = 0;
  v12 = *(__int64 (__fastcall **)(__int64, HSTRING, struct IInspectable **))(*(_QWORD *)a2 + 48LL);
  v26 = (RoVariant *)&v31;
  v27 = 0LL;
  v36 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"NewAnchorQuery", 0xFu, 0xEu);
  LODWORD(v12) = v12(a2, v36, &v27);
  v36 = 0LL;
  RoVariant::Attach((RoVariant *)&v31, v27);
  if ( (int)v12 < 0 || !v31 )
  {
LABEL_6:
    v29 = 0LL;
    v30 = 0;
    v15 = *(__int64 (__fastcall **)(__int64, HSTRING, struct IInspectable **))(*(_QWORD *)a2 + 48LL);
    v26 = (RoVariant *)&v29;
    v27 = 0LL;
    v36 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"AnchorUseRawTreeWalker", 0x17u, 0x16u);
    LODWORD(v15) = v15(a2, v36, &v27);
    v36 = 0LL;
    RoVariant::Attach(v26, v27);
    if ( (int)v15 >= 0 && v29 )
    {
      v24[1] = 0;
      v26 = v29;
      LODWORD(v27) = v30;
      Boolean = RoVariant::Accessor::GetBoolean((RoVariant::Accessor *)&v26, (unsigned __int8 *)&v24[1]);
      updated = Boolean;
      if ( Boolean < 0 )
      {
        v17 = 1510LL;
LABEL_10:
        v18 = (unsigned int)Boolean;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v17,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          (const char *)v18);
        RoVariant::~RoVariant((RoVariant *)&v29);
        goto LABEL_30;
      }
      v11 = v24[1];
    }
    if ( v10 )
    {
      *v33 = 1;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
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
          v24[0] = 0;
          Boolean = CSoftLandingExperienceManager::HandleMissingAnchorSkip(this, v24[2], v25, updated, v24);
          updated = Boolean;
          if ( Boolean < 0 )
          {
            v17 = 1551LL;
            goto LABEL_10;
          }
          if ( !v24[0] )
          {
            v36 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"AnchorMissing", 0xEu, 0xDu);
            v21 = CSingleViewShellExperience::Reactivate(
                    (CSoftLandingExperienceManager *)((char *)this + 104),
                    v36,
                    0LL,
                    0LL);
            if ( v21 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1556LL,
                (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
                (const char *)(unsigned int)v21);
            }
          }
          *v34 = 1;
        }
        else
        {
          *a5 = 1;
          *((_BYTE *)this + 452) = 0;
          *a6 = 1;
          v20 = *((_DWORD *)this + 114);
          if ( v20 )
          {
            v24[0] = v20 > 0;
            v25 = 0;
            SoftLandingTelemetry::GuidedTourStepSkipped<unsigned int &,unsigned int &,bool const &,long &>(
              (int *)this + 115,
              (int *)this + 110,
              v24,
              &v25,
              (__int64)v23);
          }
          *((_QWORD *)this + 57) = 0LL;
        }
      }
    }
    RoVariant::~RoVariant((RoVariant *)&v29);
    updated = 0;
    goto LABEL_30;
  }
  v26 = v31;
  LODWORD(v27) = v32;
  WindowsDeleteString(string);
  string = 0LL;
  v13 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v26, &string);
  updated = v13;
  if ( v13 >= 0 )
  {
    v10 = WindowsGetStringLen(string) != 0;
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1501LL,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v13);
LABEL_30:
  RoVariant::~RoVariant((RoVariant *)&v31);
  WindowsDeleteString(string);
  return (unsigned int)updated;
}
