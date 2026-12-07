/*
 * XREFs of ?StateCheckExpiredCallback@CAudioSession@@AEAAXXZ
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_c25bfbbe3eff8159fd381be65f1c93f0__void_::_Do_call
 * Callees:
 *     ??1Completer@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAA@XZ
 *     ?PruneTerminatedOwningProcesses@CAudioSession@@QEAAXXZ
 *     ?StateCheckExpired@CAudioSession@@AEAA?AW4StateCheckExpirationResult@1@XZ
 *     __security_check_cookie
 *     atexit
 */

void __fastcall CAudioSession::StateCheckExpiredCallback(CAudioSession *this)
{
  int v2; // esi
  __int64 v3; // rcx
  const wchar_t *v4; // rdx
  __int64 v5; // rax
  int v6; // eax
  BOOL fPending; // [rsp+38h] [rbp-29h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-21h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-9h] BYREF
  void *v11; // [rsp+68h] [rbp+7h]
  int v12; // [rsp+70h] [rbp+Fh]
  int v13; // [rsp+74h] [rbp+13h]
  const wchar_t *v14; // [rsp+78h] [rbp+17h]
  int v15; // [rsp+80h] [rbp+1Fh]
  int v16; // [rsp+84h] [rbp+23h]
  BOOL *p_fPending; // [rsp+88h] [rbp+27h]
  __int64 v18; // [rsp+90h] [rbp+2Fh]

  CAudioSession::PruneTerminatedOwningProcesses(this);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 544));
  Context = 0LL;
  fPending = 0;
  v2 = CAudioSession::StateCheckExpired((__int64)this);
  if ( InitOnceBeginInitialize(&`AudioSrvTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    *(_QWORD *)&EventDescriptor.Id = &`AudioSrvTelemetryProvider::Instance'::`2'::wrapper;
    Context = &qword_1801E9980;
    qword_1801E9980 = (__int64)&AudioSrvTelemetryProvider::`vftable';
    qword_1801E9988 = 0LL;
    byte_1801E9990 = 0;
    dword_1801E9994 = 0;
    qword_1801E9998 = (__int64)&`AudioSrvTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
    LODWORD(EventDescriptor.Keyword) = 0;
    wil::details::static_lazy<AudioSrvTelemetryProvider>::Completer::~Completer(&EventDescriptor);
  }
  v3 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v3 > 4u
    && (*(_DWORD *)(v3 + 16) & 0x200LL) != 0
    && (*(_QWORD *)(v3 + 24) & 0x200LL) == *(_QWORD *)(v3 + 24) )
  {
    v4 = (const wchar_t *)*((_QWORD *)this + 82);
    fPending = v2;
    p_fPending = &fPending;
    v18 = 4LL;
    if ( v4 )
    {
      v5 = -1LL;
      do
      {
        ++v5;
      }
      while ( v4[v5] );
      v6 = 2 * v5 + 2;
    }
    else
    {
      v4 = &LocaleName;
      v6 = 2;
    }
    v15 = v6;
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData.Ptr = *(_QWORD *)(v3 + 8);
    v14 = v4;
    EventDescriptor.Keyword = 512LL;
    v16 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v11 = &unk_1801B54FB;
    UserData.Reserved = 2;
    v12 = 62;
    v13 = 1;
    LODWORD(Context) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(*(_QWORD *)(v3 + 32), &EventDescriptor, 0LL, 0LL, 4u, &UserData);
  }
  if ( this != (CAudioSession *)-544LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 544));
  }
}
