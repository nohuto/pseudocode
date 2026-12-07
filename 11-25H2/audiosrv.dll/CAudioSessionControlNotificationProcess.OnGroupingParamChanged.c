/*
 * XREFs of ?OnGroupingParamChanged@CAudioSessionControlNotificationProcess@@QEBAJPEAVCAudioSession@@U_GUID@@PEBU3@@Z
 * Callers:
 *     ?Invoke@CAudioSessionGroupingParamChanged@@UEAAJVCAudioSessionControlNotificationProcess@@@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@E@wil@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@_K@Z
 *     ??3@YAXPEAX@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CAudioSessionControlNotificationProcess::OnGroupingParamChanged(
        CAudioSessionControlNotificationProcess *this,
        struct CAudioSession *a2,
        struct _GUID *a3,
        struct _GUID *a4)
{
  unsigned int v8; // edi
  int v9; // r10d
  unsigned int v10; // esi
  unsigned int v11; // r14d
  char *v12; // rbx
  GUID *v13; // rax
  GUID v14; // xmm0
  int MediaEvent; // eax
  void *v17; // [rsp+58h] [rbp+10h] BYREF

  v8 = 0;
  v9 = *(_DWORD *)(*((_QWORD *)a2 + 90) - 16LL);
  v10 = 2 * v9 + 2;
  v11 = 2 * v9 + 74;
  wil::make_unique_nothrow<unsigned char [0]>(&v17, v11);
  v12 = (char *)v17;
  if ( v17 )
  {
    *(_DWORD *)v17 = v11;
    v13 = &GUID_00000000_0000_0000_0000_000000000000;
    if ( a4 )
    {
      v13 = a4;
    }
    v14 = *v13;
    *((_DWORD *)v12 + 6) = v10;
    *((_DWORD *)v12 + 1) = 4;
    *(GUID *)(v12 + 28) = v14;
    *((struct _GUID *)v12 + 3) = *a3;
    StringCbCopyW(v12 + 72, v10, *((char **)a2 + 90));
    MediaEvent = GenerateMediaEvent((__int64)v12, *(unsigned int *)this);
    v8 = MediaEvent;
    if ( MediaEvent < 0 )
    {
      AudSrvTraceLoggingErrorHelper("CAudioSessionControlNotificationProcess::OnGroupingParamChanged", 124, MediaEvent);
    }
    if ( v12 )
    {
      operator delete(v12);
    }
  }
  return v8;
}
