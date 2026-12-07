/*
 * XREFs of ?OnStateChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@W4_AudioSessionState@@@Z
 * Callers:
 *     ?Invoke@CAudioSessionStateChanged@@UEAAJVCAudioSessionControlNotificationProcess@@@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@E@wil@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@_K@Z
 *     ??3@YAXPEAX@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CAudioSessionControlNotificationProcess::OnStateChanged(
        CAudioSessionControlNotificationProcess *this,
        struct CAudioSession *a2,
        enum _AudioSessionState a3)
{
  int v6; // r9d
  unsigned int v7; // edi
  unsigned int v8; // ebp
  void *v9; // rbx
  int MediaEvent; // eax
  unsigned int v12; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v14; // [rsp+48h] [rbp+10h] BYREF

  v6 = *(_DWORD *)(*((_QWORD *)a2 + 90) - 16LL);
  v7 = 2 * v6 + 2;
  v8 = 2 * v6 + 74;
  wil::make_unique_nothrow<unsigned char [0]>(&v14, v8);
  v9 = v14;
  if ( v14 )
  {
    *(_DWORD *)v14 = v8;
    *((_DWORD *)v9 + 1) = 8;
    *((_DWORD *)v9 + 6) = v7;
    *((_DWORD *)v9 + 12) = a3;
    StringCbCopyW((char *)v9 + 72, v7, *((char **)a2 + 90));
    MediaEvent = GenerateMediaEvent((__int64)v9, *(unsigned int *)this);
    v12 = MediaEvent;
    if ( MediaEvent < 0 )
    {
      AudSrvTraceLoggingErrorHelper("CAudioSessionControlNotificationProcess::OnStateChanged", 147, MediaEvent);
    }
    operator delete(v9);
    return v12;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      135LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
