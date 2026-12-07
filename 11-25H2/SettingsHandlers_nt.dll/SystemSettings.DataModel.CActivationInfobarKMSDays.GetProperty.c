/*
 * XREFs of ?GetProperty@CActivationInfobarKMSDays@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?ConvertDateToSystemTime@CProviderUtils@@SAJPEBGPEAU_SYSTEMTIME@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SystemSettings::DataModel::CActivationInfobarKMSDays::GetProperty(
        SystemSettings::DataModel::CActivationInfobarKMSDays *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v4; // ebx
  char *v5; // rdi
  int LicensingStatus; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int16 **v9; // r8
  unsigned __int16 v11[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h]
  __int64 v13; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v14[3]; // [rsp+58h] [rbp-A8h] BYREF
  char *v15; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v16[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v17; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v18[2]; // [rsp+90h] [rbp-70h]
  __int128 v19; // [rsp+A0h] [rbp-60h]
  __int64 v20; // [rsp+B0h] [rbp-50h]
  __int64 v21; // [rsp+C8h] [rbp-38h]
  __int64 v22; // [rsp+D0h] [rbp-30h]
  SYSTEMTIME Date; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR LCData[264]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR DateStr[264]; // [rsp+300h] [rbp+200h] BYREF

  v4 = 0;
  if ( a3 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037B900, (const unsigned __int16 *)a3) )
    {
      v15 = 0LL;
      v17 = 0LL;
      *(_OWORD *)v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v5 = 0LL;
      v22 = 0LL;
      Date = 0LL;
      *(_QWORD *)v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      memset(v14, 0, sizeof(v14));
      memset_0(LCData, 0, 0x208uLL);
      memset_0(DateStr, 0, 0x208uLL);
      LicensingStatus = CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)v16);
      v4 = LicensingStatus;
      if ( LicensingStatus < 0 )
      {
        goto LABEL_11;
      }
      LicensingStatus = CProviderUtils::ConvertDateToSystemTime(v18[0], &Date);
      v4 = LicensingStatus;
      if ( LicensingStatus < 0 )
      {
        goto LABEL_11;
      }
      GetLocaleInfoEx(0LL, 0x20u, LCData, 260);
      if ( GetDateFormatEx(0LL, 0x40u, &Date, LCData, DateStr, 260, 0LL) )
      {
        _AllocString<CTCoAllocPolicy>(v8, v7, DateStr, &v15);
        v5 = v15;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
      v12 = -1LL;
      v13 = -1LL;
      LicensingStatus = SystemSettings::DataModel::GetResourceStringById(
                          (SystemSettings::DataModel *)L"SystemSettings_KMSActivationRemainingDays",
                          (char **)v11,
                          v9);
      v4 = LicensingStatus;
      if ( LicensingStatus < 0
        || (LicensingStatus = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                (__int64)v14,
                                *(const unsigned __int16 **)v11,
                                v5),
            v4 = LicensingStatus,
            LicensingStatus < 0)
        || (LicensingStatus = SystemSettings::DataModel::PropValueHelper::CreateString(v14[0], a3),
            v4 = LicensingStatus,
            LicensingStatus < 0) )
      {
LABEL_11:
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(LicensingStatus);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
      CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v16);
    }
  }
  else
  {
    v4 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
