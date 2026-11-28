/*
 * XREFs of ?get_Description@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18014AD00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A1F4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18009E468 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180100EAC (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ @ 0x180147DE0 (-FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ.c)
 *     ?SetTimer@CDateTimeStatusSetting@DataModel@SystemSettings@@AEAAXU_SYSTEMTIME@@@Z @ 0x18014954C (-SetTimer@CDateTimeStatusSetting@DataModel@SystemSettings@@AEAAXU_SYSTEMTIME@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDateTimeStatusSetting::get_Description(PVOID pv, HSTRING *a2)
{
  unsigned __int16 **v4; // r8
  int ResourceStringById; // ebx
  HSTRING v6; // rax
  HSTRING v8[2]; // [rsp+40h] [rbp-C0h] BYREF
  PCNZWCH sourceString; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v10; // [rsp+58h] [rbp-A8h]
  __int64 v11; // [rsp+60h] [rbp-A0h]
  unsigned int v12[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v13; // [rsp+70h] [rbp-90h]
  __int64 v14; // [rsp+78h] [rbp-88h]
  _SYSTEMTIME SystemTime; // [rsp+80h] [rbp-80h] BYREF
  WCHAR TimeStr[56]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR DateStr[152]; // [rsp+100h] [rbp+0h] BYREF

  *a2 = 0LL;
  SystemTime = 0LL;
  GetLocalTime(&SystemTime);
  *(_SYSTEMTIME *)v8 = SystemTime;
  SystemSettings::DataModel::CDateTimeStatusSetting::SetTimer(pv, (struct _SYSTEMTIME *)v8);
  memset_0(TimeStr, 0, 0x64uLL);
  if ( !GetTimeFormatW(0x400u, 2u, &SystemTime, 0LL, TimeStr, 50) )
    TimeStr[0] = 0;
  memset_0(DateStr, 0, 0x12CuLL);
  if ( !GetDateFormatW(0x400u, 0x42u, &SystemTime, 0LL, DateStr, 150) )
    DateStr[0] = 0;
  *(_QWORD *)v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  sourceString = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  v13 = -1LL;
  v14 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_DateTime_TimeDateStatusFormat",
                         (const unsigned __int16 *)v12,
                         v4);
  if ( ResourceStringById >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
    v10 = -1LL;
    v11 = -1LL;
    ResourceStringById = SystemSettings::DataModel::FormatMessageArgAlloc(
                           (SystemSettings::DataModel *)0x400,
                           *(const void **)v12,
                           0LL,
                           0,
                           (unsigned int)&sourceString,
                           (unsigned __int16 **)TimeStr,
                           &unk_180384D64,
                           DateStr);
    if ( ResourceStringById >= 0 )
    {
      v6 = 0LL;
      v8[0] = 0LL;
      if ( sourceString )
      {
        ResourceStringById = Windows::Internal::String::_InitializeHelper(v8, sourceString);
        v6 = v8[0];
      }
      else
      {
        ResourceStringById = -2147467261;
      }
      *a2 = v6;
      v8[0] = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(v8);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  return (unsigned int)ResourceStringById;
}
