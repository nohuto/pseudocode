/*
 * XREFs of ?GetScreenshotsRootFolder@NativeUtils@FeedbackApp@@YAJPEAPEAG@Z @ 0x18036FFB4
 * Callers:
 *     ?GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YAJPEBU_GUID@@PEAPEAG@Z @ 0x18036FE44 (-GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YAJPEBU_GUID@@PEAPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001DF40 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001DF40.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FeedbackApp::NativeUtils::GetScreenshotsRootFolder(
        FeedbackApp::NativeUtils *this,
        unsigned __int16 **a2)
{
  int v3; // ebx
  LPCWSTR v4; // rdi
  signed int Error; // eax
  LPCWSTR lpPathName; // [rsp+20h] [rbp-30h] BYREF
  __int64 v8; // [rsp+28h] [rbp-28h]
  __int64 v9; // [rsp+30h] [rbp-20h]
  PWSTR ppszPath; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h]
  __int64 v12; // [rsp+48h] [rbp-8h]

  *(_QWORD *)this = 0LL;
  ppszPath = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v11 = -1LL;
  v12 = -1LL;
  v3 = SHGetKnownFolderPath(&FOLDERID_Pictures, 0xC000u, 0LL, &ppszPath);
  if ( v3 >= 0 )
  {
    lpPathName = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)&lpPathName,
           L"%s\\Feedback",
           ppszPath);
    if ( v3 >= 0 )
    {
      v4 = lpPathName;
      if ( CreateDirectoryW(lpPathName, 0LL) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      v3 = 0;
      if ( (_WORD)Error != 183 )
        v3 = Error;
      if ( v3 >= 0 )
      {
        lpPathName = 0LL;
        v9 = 0LL;
        v8 = 0LL;
        *(_QWORD *)this = v4;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpPathName);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  return (unsigned int)v3;
}
