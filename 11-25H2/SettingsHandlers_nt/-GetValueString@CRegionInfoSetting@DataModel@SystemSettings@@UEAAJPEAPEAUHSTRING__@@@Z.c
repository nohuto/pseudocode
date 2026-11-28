/*
 * XREFs of ?GetValueString@CRegionInfoSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801489D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005A3CC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180100DB0 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRegionInfoSetting::GetValueString(
        SystemSettings::DataModel::CRegionInfoSetting *this,
        HSTRING *a2)
{
  const char *v3; // r9
  __int64 v4; // rdx
  HSTRING *v6; // r8
  int String; // eax
  unsigned int v8; // ebx
  WCHAR geoName[8]; // [rsp+20h] [rbp-138h] BYREF
  WCHAR geoData[136]; // [rsp+30h] [rbp-128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  *(_QWORD *)geoName = 0LL;
  memset_0(geoData, 0, 0x102uLL);
  if ( !GetUserDefaultGeoName(geoName, 4) )
  {
    v4 = 321LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
             v3);
  }
  if ( !GetGeoInfoEx(geoName, 8u, geoData, 129) )
  {
    v4 = 322LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v4,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
             v3);
  }
  String = SystemSettings::DataModel::WindowsCreateString(
             (SystemSettings::DataModel *)geoData,
             (unsigned __int16 *)a2,
             v6);
  v8 = String;
  if ( String >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x143,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
    (const char *)(unsigned int)String);
  return v8;
}
