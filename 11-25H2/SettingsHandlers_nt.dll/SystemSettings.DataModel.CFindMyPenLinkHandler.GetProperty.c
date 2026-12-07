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
  char *v6; // rsi
  _QWORD *v7; // rdi
  int updated; // eax
  unsigned int v9; // ebx
  unsigned __int16 **v11; // r8
  int ResourceStringById; // eax
  __int64 v13; // rdx
  HSTRING_HEADER *v14; // rax
  unsigned __int16 v15[4]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v16; // [rsp+28h] [rbp-48h]
  __int64 v17; // [rsp+30h] [rbp-40h]
  HSTRING_HEADER v18; // [rsp+38h] [rbp-38h] BYREF
  struct _FILETIME v19[2]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364DC8, (const unsigned __int16 *)a3) )
  {
    SystemSettings::DataModel::CFindMyPenLinkHandler::_Initialize(this);
    v18.Reserved.Reserved2[0] = 0;
    *(_OWORD *)&v18.Reserved.Reserved2[8] = 0LL;
    *(_OWORD *)&v19[0].dwLowDateTime = 0LL;
    InputTrackerUtils::GetPenLocation((__int64)&v18);
    if ( SystemSettings::DataModel::CFindMyPenHelper::IsFileTimeValid(&v19[1]) )
    {
      if ( (GetCurrentState() & 0x20) != 0 )
      {
        v6 = (char *)this + 248;
        v7 = (_QWORD *)((char *)this + 272);
        if ( !*((_QWORD *)this + 31) || !*v7 )
        {
          updated = SystemSettings::DataModel::CFindMyPenLinkHandler::UpdateTimeDateTimeString((LPVOID *)this);
          v9 = updated;
          if ( updated < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              757LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
              (const char *)(unsigned int)updated);
            return v9;
          }
        }
        *(_QWORD *)v15 = 0LL;
        v16 = 0LL;
        v17 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
        v16 = -1LL;
        v17 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_FindMyPen_LastSeenInfo",
                               (char **)v15,
                               v11);
        v9 = ResourceStringById;
        if ( ResourceStringById >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v15, (__int64)v6);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            v15,
            (char *)L" ",
            1uLL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v15, (__int64)v7);
          v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const WCHAR **)v15);
          ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(
                                 (HSTRING)v14[1].Reserved.Reserved1,
                                 a3);
          v9 = ResourceStringById;
          if ( ResourceStringById >= 0 )
          {
            v9 = 0;
            goto LABEL_15;
          }
          v13 = 765LL;
        }
        else
        {
          v13 = 761LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v13,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
          (const char *)(unsigned int)ResourceStringById);
LABEL_15:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
        return v9;
      }
    }
  }
  return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
           (__int64)this,
           a2,
           (const unsigned __int16 *)a3);
}
