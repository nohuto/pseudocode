/*
 * XREFs of ?GetLatestCaptureIndex@NativeUtils@FeedbackApp@@YAJPEBGPEAI@Z @ 0x1803708DC
 * Callers:
 *     ?GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z @ 0x180370AC4 (-GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001DF30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001DF30.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     swscanf_s @ 0x180112198 (swscanf_s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FeedbackApp::NativeUtils::GetLatestCaptureIndex(
        FeedbackApp::NativeUtils *this,
        unsigned __int16 *a2,
        unsigned int *a3)
{
  int v4; // ebx
  HANDLE FirstFileW; // rsi
  signed int LastError; // eax
  unsigned int v7; // edi
  int v8; // ecx
  int v9; // ecx
  signed int v10; // eax
  unsigned int v12; // [rsp+20h] [rbp-E0h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+28h] [rbp-D8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-C0h] BYREF

  *(_DWORD *)a2 = 0;
  memset(lpFileName, 0, sizeof(lpFileName));
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)lpFileName,
         L"%s\\*.png",
         this);
  if ( v4 >= 0 )
  {
    memset_0(&FindFileData, 0, sizeof(FindFileData));
    FirstFileW = FindFirstFileW(lpFileName[0], &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL )
      goto LABEL_8;
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError == 2 )
    {
      v4 = 0;
      goto LABEL_28;
    }
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    if ( v4 >= 0 )
    {
LABEL_8:
      if ( FirstFileW == (HANDLE)-1LL )
        goto LABEL_28;
      v7 = 0;
      while ( 1 )
      {
        v8 = 46 - (unsigned __int16)FindFileData.cFileName[0];
        if ( FindFileData.cFileName[0] == 46 )
          v8 = -(unsigned __int16)FindFileData.cFileName[1];
        if ( !v8 )
          goto LABEL_20;
        v9 = 46 - (unsigned __int16)FindFileData.cFileName[0];
        if ( FindFileData.cFileName[0] == 46 )
        {
          v9 = 46 - (unsigned __int16)FindFileData.cFileName[1];
          if ( FindFileData.cFileName[1] == 46 )
            v9 = -(unsigned __int16)FindFileData.cFileName[2];
        }
        if ( !v9 )
          goto LABEL_20;
        v12 = 0;
        if ( swscanf_s((const wchar_t *const)FindFileData.cFileName, L"Capture%03u.png", &v12) == 1 )
          break;
LABEL_24:
        if ( v4 < 0 )
        {
LABEL_25:
          if ( v4 >= 0 )
            *(_DWORD *)a2 = v7;
          FindClose(FirstFileW);
          goto LABEL_28;
        }
      }
      if ( v7 <= v12 )
        v7 = v12;
LABEL_20:
      if ( !FindNextFileW(FirstFileW, &FindFileData) )
      {
        if ( GetLastError() == 18 )
          goto LABEL_25;
        v10 = GetLastError();
        v4 = v10;
        if ( v10 > 0 )
          v4 = (unsigned __int16)v10 | 0x80070000;
      }
      goto LABEL_24;
    }
  }
LABEL_28:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpFileName);
  return (unsigned int)v4;
}
