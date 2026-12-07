/*
 * XREFs of ?GetProperty@CFindMyPenLinkHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@CFindMyPenLinkHandler@DataModel@SystemSettings@@AEAAXXZ
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?IsFileTimeValid@CFindMyPenHelper@DataModel@SystemSettings@@SA_NPEAU_FILETIME@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_FindMyDevice@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateTimeDateTimeString@CFindMyPenLinkHandler@DataModel@SystemSettings@@AEAAJXZ
 *     __security_check_cookie
 *     InputTrackerUtils::GetPenLocation
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CFindMyPenLinkHandler::GetProperty(
        SystemSettings::DataModel::CFindMyPenLinkHandler *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  char *v7; // rsi
  _QWORD *v8; // rdi
  int updated; // eax
  unsigned int v10; // ebx
  unsigned __int16 **v12; // r8
  int ResourceStringById; // eax
  __int64 v14; // rdx
  HSTRING_HEADER *v15; // rax
  unsigned __int16 v16[4]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v17; // [rsp+28h] [rbp-48h]
  __int64 v18; // [rsp+30h] [rbp-40h]
  HSTRING_HEADER v19; // [rsp+38h] [rbp-38h] BYREF
  struct _FILETIME v20[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_FindMyDevice>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_FindMyDevice>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E9388, v6) )
  {
    SystemSettings::DataModel::CFindMyPenLinkHandler::_Initialize(this);
    v19.Reserved.Reserved2[0] = 0;
    *(_OWORD *)&v19.Reserved.Reserved2[8] = 0LL;
    *(_OWORD *)&v20[0].dwLowDateTime = 0LL;
    InputTrackerUtils::GetPenLocation((__int64)&v19);
    if ( SystemSettings::DataModel::CFindMyPenHelper::IsFileTimeValid(&v20[1]) )
    {
      if ( (GetCurrentState() & 0x20) != 0 )
      {
        v7 = (char *)this + 248;
        v8 = (_QWORD *)((char *)this + 272);
        if ( !*((_QWORD *)this + 31) || !*v8 )
        {
          updated = SystemSettings::DataModel::CFindMyPenLinkHandler::UpdateTimeDateTimeString(this);
          v10 = updated;
          if ( updated < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              771LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
              (const char *)(unsigned int)updated);
            return v10;
          }
        }
        *(_QWORD *)v16 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
        v17 = -1LL;
        v18 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               L"SystemSettings_FindMyPen_LastSeenInfo",
                               (char **)v16,
                               v12);
        v10 = ResourceStringById;
        if ( ResourceStringById >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v16, (__int64)v7);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            v16,
            (char *)L" ",
            1uLL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v16, (__int64)v8);
          v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, (const WCHAR **)v16);
          ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(
                                 (HSTRING)v15[1].Reserved.Reserved1,
                                 a3);
          v10 = ResourceStringById;
          if ( ResourceStringById >= 0 )
          {
            v10 = 0;
            goto LABEL_15;
          }
          v14 = 779LL;
        }
        else
        {
          v14 = 775LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
          (const char *)(unsigned int)ResourceStringById);
LABEL_15:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
        return v10;
      }
    }
  }
  return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
           (__int64)this,
           a2,
           (const unsigned __int16 *)a3);
}
