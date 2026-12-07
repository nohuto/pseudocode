/*
 * XREFs of ?GetValue@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Support_WebActivation@@@details@wil@@QEAA_NXZ
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?GetIsProductKeyChangeDisabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z
 *     ?GetIsSModeEnabled@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetValue@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?IsOsModernLicense@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MFACheckInClipRenew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ShouldShowKmsInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z
 *     ?showSignInInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemActivationStatus::GetValue(
        SystemSettings::DataModel::CPCSystemActivationStatus *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  char v6; // di
  unsigned int v7; // ebx
  int v8; // ecx
  const unsigned __int16 *v9; // r8
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int IsOsModernLicense; // eax
  enum _SL_GENUINE_STATE *v12; // rax
  char v13; // cl
  struct IInspectable **v14; // r8
  WCHAR *v15; // rcx
  const unsigned __int16 *v16; // r8
  enum _SL_GENUINE_STATE *v17; // rax
  bool v18; // zf
  const unsigned __int16 *v19; // r8
  enum _SL_GENUINE_STATE *v20; // rax
  const unsigned __int16 *v21; // r8
  SystemSettings::DataModel::CActivationStateSingleton *v22; // rax
  bool v23; // zf
  const unsigned __int16 *v24; // r8
  int v25; // ebx
  struct SystemSettings::DataModel::CActivationStateSingleton *v26; // rax
  const unsigned __int16 *v27; // r8
  SystemSettings::DataModel::CActivationStateSingleton *v28; // rax
  const unsigned __int16 *v29; // r8
  struct SystemSettings::DataModel::CActivationStateSingleton *v30; // rax
  enum _SL_GENUINE_STATE *v31; // rbx
  int v32; // r14d
  const unsigned __int16 *v33; // r8
  struct SystemSettings::DataModel::CActivationStateSingleton *v34; // rax
  const unsigned __int16 *v35; // r8
  struct SystemSettings::DataModel::CActivationStateSingleton *v36; // rax
  enum _SL_GENUINE_STATE *v37; // rbx
  int v38; // r14d
  const unsigned __int16 *v39; // r8
  SystemSettings::DataModel::CActivationStateSingleton *v40; // rax
  __int64 v41; // r8
  const unsigned __int16 *v42; // r8
  __int64 v43; // r8
  SystemSettings::DataModel::CActivationStateSingleton *v44; // rcx
  __int64 v45; // r8
  int v47; // [rsp+60h] [rbp+40h] BYREF
  _SL_GENUINE_STATE v48; // [rsp+68h] [rbp+48h] BYREF

  LOBYTE(v47) = 0;
  v6 = 1;
  v48 = SL_GEN_STATE_INVALID_LICENSE;
  if ( !a3 )
  {
    v7 = -2147024809;
    v8 = -2147024809;
LABEL_67:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_68;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC8F0, (const unsigned __int16 *)a3) )
  {
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::IsOsModernLicense(Current, (bool *)&v47);
    v7 = IsOsModernLicense;
    if ( IsOsModernLicense < 0 )
    {
      goto LABEL_66;
    }
    v12 = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(v12, &v48);
    v7 = IsOsModernLicense;
    if ( IsOsModernLicense < 0 )
    {
      goto LABEL_66;
    }
    if ( !(_BYTE)v47 && v48 != SL_GEN_STATE_OFFLINE )
    {
      v13 = 0;
LABEL_9:
      IsOsModernLicense = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
      goto LABEL_65;
    }
LABEL_21:
    v13 = v6;
    goto LABEL_9;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FBF40, v9) )
  {
    v15 = L"SystemSettings_Activation_URL_LEARN_MORE";
LABEL_12:
    IsOsModernLicense = SystemSettings::DataModel::GetResourceStringValue(v15, a3, v14);
    goto LABEL_65;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCBA8, (const unsigned __int16 *)v14) )
  {
    v15 = L"SystemSettings_Activation_LearnMore_AccessibleName";
    goto LABEL_12;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FBE18, (const unsigned __int16 *)v14) )
  {
    v17 = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    if ( !v17 )
    {
      goto LABEL_20;
    }
    IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(v17, &v48);
    v7 = IsOsModernLicense;
    if ( IsOsModernLicense >= 0 )
    {
      goto LABEL_18;
    }
    goto LABEL_66;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FBBA0, v16) )
  {
    v20 = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    if ( !v20 )
    {
      goto LABEL_20;
    }
    IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(v20, &v48);
    v7 = IsOsModernLicense;
    if ( IsOsModernLicense >= 0 )
    {
      v18 = v48 == SL_GEN_STATE_OFFLINE;
LABEL_19:
      if ( v18 )
      {
        goto LABEL_21;
      }
LABEL_20:
      v6 = 0;
      goto LABEL_21;
    }
    goto LABEL_66;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCBC8, v19) )
  {
    v47 = 0;
    v22 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    if ( !v22 )
    {
      goto LABEL_20;
    }
    IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetIsSModeEnabled(v22, &v47);
    v7 = IsOsModernLicense;
    if ( IsOsModernLicense < 0 )
    {
      goto LABEL_66;
    }
    v23 = v47 == 0;
LABEL_30:
    if ( !v23 )
    {
      goto LABEL_21;
    }
    goto LABEL_20;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCE58, v21) )
  {
    v25 = 0;
    v26 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    if ( v26 )
    {
      v25 = *((_DWORD *)v26 + 509);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    }
    v13 = v25 != 1;
    goto LABEL_9;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCE90, v24) )
  {
    v47 = 0;
    v28 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    if ( !v28 )
    {
      goto LABEL_21;
    }
    IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetIsProductKeyChangeDisabled(v28, &v47);
    v7 = IsOsModernLicense;
    if ( IsOsModernLicense < 0 )
    {
      goto LABEL_66;
    }
    v23 = v47 == 1;
    goto LABEL_30;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCED8, v27) )
  {
    v30 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    v31 = (enum _SL_GENUINE_STATE *)v30;
    if ( !v30 )
    {
      goto LABEL_20;
    }
    v32 = *((_DWORD *)v30 + 512);
    goto LABEL_43;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCC80, v29) )
  {
    v34 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    v31 = (enum _SL_GENUINE_STATE *)v34;
    if ( !v34 )
    {
      goto LABEL_20;
    }
    v32 = *((_DWORD *)v34 + 511);
LABEL_43:
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(v31, &v48);
    v7 = IsOsModernLicense;
    if ( IsOsModernLicense < 0 )
    {
      goto LABEL_66;
    }
    if ( !v32 )
    {
      goto LABEL_20;
    }
    v23 = v48 == SL_GEN_STATE_IS_GENUINE;
    goto LABEL_30;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FBE30, v33) )
  {
    v36 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    v37 = (enum _SL_GENUINE_STATE *)v36;
    if ( !v36 )
    {
      goto LABEL_20;
    }
    v38 = *((_DWORD *)v36 + 510);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(v37, &v48);
    v7 = IsOsModernLicense;
    if ( IsOsModernLicense >= 0 )
    {
      if ( !v38 )
      {
        goto LABEL_20;
      }
LABEL_18:
      v18 = v48 == SL_GEN_STATE_IS_GENUINE;
      goto LABEL_19;
    }
LABEL_66:
    v8 = IsOsModernLicense;
    goto LABEL_67;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCC10, v35) )
  {
    LOBYTE(v47) = 0;
    v40 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    if ( !v40 )
    {
      goto LABEL_20;
    }
    IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::ShouldShowKmsInfobar(v40, (bool *)&v47);
    goto LABEL_57;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCC40, v39) )
  {
    v13 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Support_WebActivation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Support_WebActivation>::GetImpl'::`2'::impl) != 0;
    goto LABEL_9;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MFACheckInClipRenew>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MFACheckInClipRenew>::GetImpl'::`2'::impl,
    1u,
    v41);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCBE8, v42) )
  {
    LOBYTE(v47) = 0;
    if ( !SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      goto LABEL_20;
    }
    IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::showSignInInfobar(
                          v44,
                          (unsigned __int8 *)&v47,
                          v45);
LABEL_57:
    v7 = IsOsModernLicense;
    if ( IsOsModernLicense < 0 )
    {
      goto LABEL_66;
    }
    v23 = (_BYTE)v47 == 0;
    goto LABEL_30;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MFACheckInClipRenew>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MFACheckInClipRenew>::GetImpl'::`2'::impl,
    1u,
    v43);
  IsOsModernLicense = SystemSettings::DataModel::CLabeledStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
                        (__int64 *)this,
                        a2,
                        (unsigned __int16 *)a3);
LABEL_65:
  v7 = IsOsModernLicense;
  if ( IsOsModernLicense < 0 )
  {
    goto LABEL_66;
  }
LABEL_68:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return v7;
}
