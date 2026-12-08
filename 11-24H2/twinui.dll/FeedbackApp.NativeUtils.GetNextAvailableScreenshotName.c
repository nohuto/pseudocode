/*
 * XREFs of ?GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetLatestCaptureIndex@NativeUtils@FeedbackApp@@YAJPEBGPEAI@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FeedbackApp::NativeUtils::GetNextAvailableScreenshotName(
        FeedbackApp::NativeUtils *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  int LatestCaptureIndex; // ebx
  PVOID Reserved1; // rax
  HSTRING_HEADER v8; // [rsp+20h] [rbp-20h] BYREF
  int v9; // [rsp+58h] [rbp+18h] BYREF

  *(_QWORD *)a2 = 0LL;
  v9 = 0;
  LatestCaptureIndex = FeedbackApp::NativeUtils::GetLatestCaptureIndex(
                         this,
                         (unsigned __int16 *)&v9,
                         (unsigned int *)a3);
  if ( LatestCaptureIndex >= 0 )
  {
    memset(&v8, 0, sizeof(v8));
    LatestCaptureIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                           &v8,
                           L"%s\\Capture%03u.png",
                           this,
                           (unsigned int)(v9 + 1));
    if ( LatestCaptureIndex >= 0 )
    {
      Reserved1 = v8.Reserved.Reserved1;
      memset(&v8, 0, sizeof(v8));
      *(_QWORD *)a2 = Reserved1;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  }
  return (unsigned int)LatestCaptureIndex;
}
