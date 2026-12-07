/*
 * XREFs of ?RequestPositionAndSizeUpdate@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 * Callers:
 *     ?RequestPositionAndSizeUpdate@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?RequestPositionAndSizeUpdateForView@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 *     __security_check_cookie
 *     atexit
 */

void TouchKeyboardExperienceTelemetryLogger::RequestPositionAndSizeUpdate(void)
{
  void (*v0)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  __int64 v1; // rcx
  BOOL fPending[2]; // [rsp+30h] [rbp-9h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-1h] BYREF
  __int64 v4; // [rsp+40h] [rbp+7h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp+Fh] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp+1Fh] BYREF
  void *v7; // [rsp+68h] [rbp+2Fh]
  int v8; // [rsp+70h] [rbp+37h]
  int v9; // [rsp+74h] [rbp+3Bh]
  __int64 *v10; // [rsp+78h] [rbp+3Fh]
  int v11; // [rsp+80h] [rbp+47h]
  int v12; // [rsp+84h] [rbp+4Bh]

  Context = 0LL;
  fPending[0] = 0;
  if ( __std_init_once_begin_initialize(
         &`TouchKeyboardExperienceTraceLogging::Instance'::`2'::wrapper,
         0,
         fPending,
         &Context)
    && fPending[0] )
  {
    qword_180949048 = 0LL;
    dword_180949054 = 0;
    Context = &qword_180949040;
    qword_180949040 = &ShellScreenClippingLogging::`vftable';
    byte_180949050 = 0;
    qword_180949058 = (struct _tlgProvider_t *)&`TouchKeyboardExperienceTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_6268ba93b0f4a787e13bfdfc1db8eb78_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_180949040, qword_180949058, v0);
    InitOnceComplete(&`TouchKeyboardExperienceTraceLogging::Instance'::`2'::wrapper, 0, &qword_180949040);
  }
  v1 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v1 > 5u
    && (*(_BYTE *)(v1 + 16) & 0x10) != 0
    && (*(_QWORD *)(v1 + 24) & 0x10LL) == *(_QWORD *)(v1 + 24) )
  {
    v12 = 0;
    v10 = &v4;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *(_QWORD *)(v1 + 8);
    v4 = 0x1000000LL;
    v11 = 8;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 16LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v7 = &unk_1808716B6;
    UserData.Reserved = 2;
    v8 = 48;
    v9 = 1;
    fPending[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(*(_QWORD *)(v1 + 32), &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
}
