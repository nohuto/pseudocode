/*
 * XREFs of ?GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YAJPEBU_GUID@@PEAPEAG@Z
 * Callers:
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetScreenshotsRootFolder@NativeUtils@FeedbackApp@@YAJPEAPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?ResultFromKnownLastError@@YAJXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FeedbackApp::NativeUtils::GetScreenshotInstanceFolder(
        FeedbackApp::NativeUtils *this,
        const struct _GUID *a2,
        unsigned __int16 **a3)
{
  unsigned __int16 **v5; // rdx
  int ScreenshotsRootFolder; // ebx
  PVOID Reserved1; // rdi
  signed int Error; // eax
  HSTRING_HEADER lpPathName; // [rsp+78h] [rbp+17h] BYREF
  __int64 v11; // [rsp+90h] [rbp+2Fh] BYREF
  __int64 v12; // [rsp+98h] [rbp+37h]
  __int64 v13; // [rsp+A0h] [rbp+3Fh]

  *(_QWORD *)&a2->Data1 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  ScreenshotsRootFolder = FeedbackApp::NativeUtils::GetScreenshotsRootFolder((FeedbackApp::NativeUtils *)&v11, v5);
  if ( ScreenshotsRootFolder >= 0 )
  {
    memset(&lpPathName, 0, sizeof(lpPathName));
    ScreenshotsRootFolder = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                              &lpPathName,
                              L"%s\\{%08lX-%04hX-%04hX-%02X%02X-%02X%02X%02X%02X%02X%02X}",
                              v11,
                              *(unsigned int *)this,
                              *((unsigned __int16 *)this + 2),
                              *((unsigned __int16 *)this + 3),
                              *((unsigned __int8 *)this + 8),
                              *((unsigned __int8 *)this + 9),
                              *((unsigned __int8 *)this + 10),
                              *((unsigned __int8 *)this + 11),
                              *((unsigned __int8 *)this + 12),
                              *((unsigned __int8 *)this + 13),
                              *((unsigned __int8 *)this + 14),
                              *((unsigned __int8 *)this + 15));
    if ( ScreenshotsRootFolder >= 0 )
    {
      Reserved1 = lpPathName.Reserved.Reserved1;
      if ( CreateDirectoryW((LPCWSTR)lpPathName.Reserved.Reserved1, 0LL) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
      }
      ScreenshotsRootFolder = 0;
      if ( (_WORD)Error != 183 )
      {
        ScreenshotsRootFolder = Error;
      }
      if ( ScreenshotsRootFolder >= 0 )
      {
        memset(&lpPathName, 0, sizeof(lpPathName));
        *(_QWORD *)&a2->Data1 = Reserved1;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpPathName);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return (unsigned int)ScreenshotsRootFolder;
}
