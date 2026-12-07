/*
 * XREFs of ?GetNamedValue@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTimer@CDateTimeStatusSetting@DataModel@SystemSettings@@AEAAXU_SYSTEMTIME@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SystemSettings::DataModel::CDateTimeStatusSetting::GetNamedValue(
        PVOID pv,
        SystemSettings::DataModel *this,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  const char *v8; // r9
  __int64 v9; // rdx
  int String; // ebx
  __int64 v12; // rdx
  struct _SYSTEMTIME v13; // [rsp+40h] [rbp-C0h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR LCData[152]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR TimeStr[152]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  SystemTime = 0LL;
  GetLocalTime(&SystemTime);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(this, (const WCHAR *)&stru_180384D50, v6) )
  {
    v13 = SystemTime;
    SystemSettings::DataModel::CDateTimeStatusSetting::SetTimer(pv, &v13);
    memset_0(LCData, 0, 0x12CuLL);
    if ( !GetLocaleInfoEx(0LL, 0x79u, LCData, 150) )
    {
      v9 = 154LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v9,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
               v8);
    }
    memset_0(TimeStr, 0, 0x12CuLL);
    if ( !GetTimeFormatEx(0LL, 0, &SystemTime, LCData, TimeStr, 150) )
    {
      v9 = 163LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v9,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
               v8);
    }
    String = SystemSettings::DataModel::PropValueHelper::CreateString(TimeStr, a3);
    if ( String < 0 )
    {
      v12 = 165LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(this, (const WCHAR *)&stru_180384DB8, v7) )
  {
    memset_0(TimeStr, 0, 0x12CuLL);
    if ( !GetLocaleInfoEx(0LL, 0x20u, TimeStr, 150) )
    {
      v9 = 174LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v9,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
               v8);
    }
    memset_0(LCData, 0, 0x12CuLL);
    if ( !GetDateFormatEx(0LL, 0x40u, &SystemTime, TimeStr, LCData, 150, 0LL) )
    {
      v9 = 184LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v9,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
               v8);
    }
    String = SystemSettings::DataModel::PropValueHelper::CreateString(LCData, a3);
    if ( String < 0 )
    {
      v12 = 186LL;
      goto LABEL_9;
    }
    return 0LL;
  }
  return 2147942487LL;
}
