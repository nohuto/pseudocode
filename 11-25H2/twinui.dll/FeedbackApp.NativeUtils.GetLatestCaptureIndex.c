/*
 * XREFs of ?GetLatestCaptureIndex@NativeUtils@FeedbackApp@@YAJPEBGPEAI@Z
 * Callers:
 *     ?GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     __security_check_cookie
 *     memset_0
 *     swscanf_s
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
  HSTRING_HEADER lpFileName; // [rsp+28h] [rbp-D8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-C0h] BYREF

  *(_DWORD *)a2 = 0;
  memset(&lpFileName, 0, sizeof(lpFileName));
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         &lpFileName,
         L"%s\\*.png",
         this);
  if ( v4 >= 0 )
  {
    memset_0(&FindFileData, 0, sizeof(FindFileData));
    FirstFileW = FindFirstFileW((LPCWSTR)lpFileName.Reserved.Reserved1, &FindFileData);
    if ( FirstFileW != (HANDLE)-1LL )
    {
      goto LABEL_8;
    }
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError == 2 )
    {
      v4 = 0;
      goto LABEL_28;
    }
    if ( LastError > 0 )
    {
      v4 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v4 >= 0 )
    {
LABEL_8:
      if ( FirstFileW == (HANDLE)-1LL )
      {
        goto LABEL_28;
      }
      v7 = 0;
      while ( 1 )
      {
        v8 = 46 - FindFileData.cFileName[0];
        if ( FindFileData.cFileName[0] == 46 )
        {
          v8 = -FindFileData.cFileName[1];
        }
        if ( !v8 )
        {
          goto LABEL_20;
        }
        v9 = 46 - FindFileData.cFileName[0];
        if ( FindFileData.cFileName[0] == 46 )
        {
          v9 = 46 - FindFileData.cFileName[1];
          if ( FindFileData.cFileName[1] == 46 )
          {
            v9 = -FindFileData.cFileName[2];
          }
        }
        if ( !v9 )
        {
          goto LABEL_20;
        }
        v12 = 0;
        if ( swscanf_s(FindFileData.cFileName, L"Capture%03u.png", &v12) == 1 )
        {
          break;
        }
LABEL_24:
        if ( v4 < 0 )
        {
LABEL_25:
          if ( v4 >= 0 )
          {
            *(_DWORD *)a2 = v7;
          }
          FindClose(FirstFileW);
          goto LABEL_28;
        }
      }
      if ( v7 <= v12 )
      {
        v7 = v12;
      }
LABEL_20:
      if ( !FindNextFileW(FirstFileW, &FindFileData) )
      {
        if ( GetLastError() == 18 )
        {
          goto LABEL_25;
        }
        v10 = GetLastError();
        v4 = v10;
        if ( v10 > 0 )
        {
          v4 = (unsigned __int16)v10 | 0x80070000;
        }
      }
      goto LABEL_24;
    }
  }
LABEL_28:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFileName);
  return (unsigned int)v4;
}
