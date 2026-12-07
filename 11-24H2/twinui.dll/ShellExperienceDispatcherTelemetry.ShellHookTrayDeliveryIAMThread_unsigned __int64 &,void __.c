/*
 * XREFs of ??$ShellHookTrayDeliveryIAMThread@AEA_KPEAX@ShellExperienceDispatcherTelemetry@@SAXAEA_K$$QEAPEAX@Z
 * Callers:
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z
 *     CEventSource_IImmersiveWindowMessageNotificationInternal_::s_CallSinksAdaptor__lambda_9411c54119cc55b9774f2ee9d33281b4___
 * Callees:
 *     ??1Completer@?$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 *     atexit
 */

ULONG __fastcall ShellExperienceDispatcherTelemetry::ShellHookTrayDeliveryIAMThread<unsigned __int64 &,void *>(
        _DWORD *a1,
        __int64 *a2)
{
  ULONG result; // eax
  __int64 v5; // rcx
  __int64 v6; // rdx
  void (*v7)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL fPending; // [rsp+30h] [rbp-29h] BYREF
  _DWORD v9[3]; // [rsp+34h] [rbp-25h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-19h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-11h] BYREF
  __int64 v12; // [rsp+58h] [rbp-1h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp+7h] BYREF
  void *v14; // [rsp+70h] [rbp+17h]
  int v15; // [rsp+78h] [rbp+1Fh]
  int v16; // [rsp+7Ch] [rbp+23h]
  _DWORD *v17; // [rsp+80h] [rbp+27h]
  __int64 v18; // [rsp+88h] [rbp+2Fh]
  __int64 *v19; // [rsp+90h] [rbp+37h]
  __int64 v20; // [rsp+98h] [rbp+3Fh]

  Context = 0LL;
  fPending = 0;
  result = __std_init_once_begin_initialize(
             &`ShellExperienceDispatcherLogging::Instance'::`2'::wrapper,
             0,
             &fPending,
             &Context);
  if ( result && fPending )
  {
    *(_QWORD *)&EventDescriptor.Id = &`ShellExperienceDispatcherLogging::Instance'::`2'::wrapper;
    Context = &qword_1804D0708;
    qword_1804D0708 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_1804D0710 = 0LL;
    byte_1804D0718 = 0;
    dword_1804D071C = 0;
    qword_1804D0720 = (__int64)&`ShellExperienceDispatcherLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_);
    LODWORD(EventDescriptor.Keyword) = 0;
    result = wil::details::static_lazy<ShareUXLogging>::Completer::~Completer(&EventDescriptor, v6, v7);
  }
  v5 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v5 > 5u )
  {
    v12 = *a2;
    v9[0] = *a1;
    v19 = &v12;
    v17 = v9;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *(_QWORD *)(v5 + 8);
    v20 = 8LL;
    v18 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v14 = &unk_180475F11;
    UserData.Reserved = 2;
    v15 = 45;
    v16 = 1;
    v9[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    return EventWriteTransfer(*(_QWORD *)(v5 + 32), &EventDescriptor, 0LL, 0LL, 4u, &UserData);
  }
  return result;
}
