/*
 * XREFs of ?_GenerateFileNameWithTimestamp@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z @ 0x1800B4F18
 * Callers:
 *     ?_GetLogFilepath@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z @ 0x1800B5264 (-_GetLogFilepath@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18004F46C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_GenerateFileNameWithTimestamp(
        SystemSettings::DataModel::CDirectAccessListener *this,
        unsigned __int16 **a2)
{
  int v3; // ebx
  signed int LastError; // eax
  int wMonth; // [rsp+20h] [rbp-39h]
  int wDay; // [rsp+28h] [rbp-31h]
  int wHour; // [rsp+30h] [rbp-29h]
  int wMinute; // [rsp+38h] [rbp-21h]
  int wSecond; // [rsp+40h] [rbp-19h]
  DWORD nSize; // [rsp+50h] [rbp-9h] BYREF
  unsigned __int16 *v12; // [rsp+58h] [rbp-1h] BYREF
  __int64 v13; // [rsp+60h] [rbp+7h]
  __int64 v14; // [rsp+68h] [rbp+Fh]
  _SYSTEMTIME SystemTime; // [rsp+70h] [rbp+17h] BYREF
  WCHAR Buffer[8]; // [rsp+80h] [rbp+27h] BYREF
  __int128 v17; // [rsp+90h] [rbp+37h]

  *a2 = 0LL;
  v12 = 0LL;
  SystemTime = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  GetLocalTime(&SystemTime);
  nSize = 16;
  *(_OWORD *)Buffer = 0LL;
  v17 = 0LL;
  if ( GetComputerNameW(Buffer, &nSize) )
  {
    wSecond = SystemTime.wSecond;
    wMinute = SystemTime.wMinute;
    wHour = SystemTime.wHour;
    wDay = SystemTime.wDay;
    wMonth = SystemTime.wMonth;
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)&v12,
           (size_t *)L"%ws-%d%02d%02d %02d%02d%02d-%ws",
           Buffer,
           SystemTime.wYear,
           wMonth,
           wDay,
           wHour,
           wMinute,
           wSecond,
           L"DirectAccess Logs.html");
    if ( v3 >= 0 )
    {
      *a2 = v12;
      v12 = 0LL;
      v14 = 0LL;
      v13 = 0LL;
    }
  }
  else
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return (unsigned int)v3;
}
