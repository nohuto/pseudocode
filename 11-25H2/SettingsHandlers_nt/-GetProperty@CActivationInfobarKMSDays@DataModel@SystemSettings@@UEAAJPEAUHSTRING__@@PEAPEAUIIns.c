/*
 * XREFs of ?GetProperty@CActivationInfobarKMSDays@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800FC960
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180096E00 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18009E468 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18009FB48 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800F86AC (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?ConvertDateToSystemTime@CProviderUtils@@SAJPEBGPEAU_SYSTEMTIME@@@Z @ 0x1802A3C94 (-ConvertDateToSystemTime@CProviderUtils@@SAJPEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x1802A3DF0 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationInfobarKMSDays::GetProperty(
        SystemSettings::DataModel::CActivationInfobarKMSDays *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  int LicensingStatus; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int16 **v9; // r8
  unsigned int v10; // r8d
  unsigned __int16 v12[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h]
  __int64 v14; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v15[3]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+70h] [rbp-90h]
  _BYTE v17[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v18; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v19[2]; // [rsp+90h] [rbp-70h]
  __int128 v20; // [rsp+A0h] [rbp-60h]
  __int64 v21; // [rsp+B0h] [rbp-50h]
  __int64 v22; // [rsp+C8h] [rbp-38h]
  __int64 v23; // [rsp+D0h] [rbp-30h]
  SYSTEMTIME Date; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR LCData[264]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR DateStr[264]; // [rsp+300h] [rbp+200h] BYREF

  v4 = 0;
  if ( a3 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037B900, (const unsigned __int16 *)a3) )
    {
      v16 = 0LL;
      v18 = 0LL;
      *(_OWORD *)v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      v5 = 0LL;
      v23 = 0LL;
      Date = 0LL;
      *(_QWORD *)v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      memset(v15, 0, sizeof(v15));
      memset_0(LCData, 0, 0x208uLL);
      memset_0(DateStr, 0, 0x208uLL);
      LicensingStatus = CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)v17);
      v4 = LicensingStatus;
      if ( LicensingStatus < 0 )
        goto LABEL_11;
      LicensingStatus = CProviderUtils::ConvertDateToSystemTime(v19[0], &Date);
      v4 = LicensingStatus;
      if ( LicensingStatus < 0 )
        goto LABEL_11;
      GetLocaleInfoEx(0LL, 0x20u, LCData, 260);
      if ( GetDateFormatEx(0LL, 0x40u, &Date, LCData, DateStr, 260, 0LL) )
      {
        _AllocString<CTCoAllocPolicy>(v8, v7, (__int64)DateStr);
        v5 = v16;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
      v13 = -1LL;
      v14 = -1LL;
      LicensingStatus = SystemSettings::DataModel::GetResourceStringById(
                          (SystemSettings::DataModel *)L"SystemSettings_KMSActivationRemainingDays",
                          v12,
                          v9);
      v4 = LicensingStatus;
      if ( LicensingStatus < 0
        || (LicensingStatus = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                v15,
                                *(const unsigned __int16 **)v12,
                                v5),
            v4 = LicensingStatus,
            LicensingStatus < 0)
        || (LicensingStatus = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v15[0], a3, v10),
            v4 = LicensingStatus,
            LicensingStatus < 0) )
      {
LABEL_11:
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(LicensingStatus);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
      CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v17);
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
