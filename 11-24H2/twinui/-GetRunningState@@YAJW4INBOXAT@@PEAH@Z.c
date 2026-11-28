/*
 * XREFs of ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x18039F850
 * Callers:
 *     ?_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18022AE58 (-_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x18039FF3C (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001C33C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

__int64 __fastcall GetRunningState(__int64 a1, int *a2)
{
  int v2; // ebx
  int v5; // edi
  HANDLE MutexW; // rsi
  DWORD LastError; // eax
  WCHAR Name[256]; // [rsp+20h] [rbp-218h] BYREF

  v2 = 0;
  if ( !a2 )
    return 2147500035LL;
  Name[0] = 0;
  v5 = StringCchCopyW((char *)Name, 256LL, (char *)L"voiceaccess");
  if ( v5 >= 0 )
  {
    MutexW = CreateMutexW(0LL, 1, Name);
    LastError = GetLastError();
    if ( MutexW )
    {
      if ( !LastError )
      {
        ReleaseMutex(MutexW);
LABEL_9:
        CloseHandle(MutexW);
        *a2 = v2;
        return (unsigned int)v5;
      }
      if ( LastError == 183 )
      {
        v2 = 1;
        goto LABEL_9;
      }
    }
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v5;
}
