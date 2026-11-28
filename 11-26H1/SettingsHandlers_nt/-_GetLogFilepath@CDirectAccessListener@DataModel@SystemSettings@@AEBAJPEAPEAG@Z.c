/*
 * XREFs of ?_GetLogFilepath@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z @ 0x1800B5264
 * Callers:
 *     ?CollectAndEmailLogs@CDirectAccessListener@DataModel@SystemSettings@@QEBAXXZ @ 0x1800B47E0 (-CollectAndEmailLogs@CDirectAccessListener@DataModel@SystemSettings@@QEBAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18004F46C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GenerateFileNameWithTimestamp@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z @ 0x1800B4F18 (-_GenerateFileNameWithTimestamp@CDirectAccessListener@DataModel@SystemSettings@@AEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_GetLogFilepath(
        SystemSettings::DataModel::CDirectAccessListener *this,
        unsigned __int16 **a2)
{
  signed int LastError; // eax
  int v4; // ebx
  SystemSettings::DataModel::CDirectAccessListener *v5; // rcx
  unsigned __int16 *v7; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v8; // [rsp+28h] [rbp-D8h]
  __int64 v9; // [rsp+30h] [rbp-D0h]
  unsigned __int16 *v10; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C0h]
  __int64 v12; // [rsp+48h] [rbp-B8h]
  WCHAR Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a2 = 0LL;
  memset_0(Buffer, 0, 0x20AuLL);
  if ( GetTempPath2W(0x105u, Buffer) )
    goto LABEL_5;
  LastError = GetLastError();
  v4 = LastError;
  if ( LastError > 0 )
    v4 = (unsigned __int16)LastError | 0x80070000;
  if ( v4 >= 0 )
  {
LABEL_5:
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    v11 = -1LL;
    v12 = -1LL;
    v4 = SystemSettings::DataModel::CDirectAccessListener::_GenerateFileNameWithTimestamp(v5, &v10);
    if ( v4 >= 0 )
    {
      v7 = 0LL;
      v8 = 0LL;
      v9 = 0LL;
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (__int64)&v7,
             (size_t *)L"%ws%ws",
             Buffer,
             v10);
      if ( v4 >= 0 )
      {
        *a2 = v7;
        v7 = 0LL;
        v9 = 0LL;
        v8 = 0LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  }
  return (unsigned int)v4;
}
