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
  const WCHAR *v4; // rdx
  __int64 v5; // rax
  int v6; // eax
  BOOL fPending; // [rsp+38h] [rbp-39h] BYREF
  _DWORD v8[3]; // [rsp+3Ch] [rbp-35h] BYREF
  LPVOID Context; // [rsp+48h] [rbp-29h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-9h] BYREF
  void *v12; // [rsp+78h] [rbp+7h]
  int v13; // [rsp+80h] [rbp+Fh]
  int v14; // [rsp+84h] [rbp+13h]
  const WCHAR *v15; // [rsp+88h] [rbp+17h]
  int v16; // [rsp+90h] [rbp+1Fh]
  int v17; // [rsp+94h] [rbp+23h]
  _DWORD *v18; // [rsp+98h] [rbp+27h]
  __int64 v19; // [rsp+A0h] [rbp+2Fh]

  CAudioSession::PruneTerminatedOwningProcesses(this);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 608));
  Context = 0LL;
  fPending = 0;
  v2 = CAudioSession::StateCheckExpired((__int64)this);
  if ( InitOnceBeginInitialize(&`AudioSrvTelemetryProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    *(_QWORD *)&EventDescriptor.Id = &`AudioSrvTelemetryProvider::Instance'::`2'::wrapper;
    Context = &qword_1801D5710;
    qword_1801D5710 = (__int64)&AudioSrvTelemetryProvider::`vftable';
    qword_1801D5718 = 0LL;
    byte_1801D5720 = 0;
    dword_1801D5724 = 0;
    qword_1801D5728 = (__int64)&`AudioSrvTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_);
    LODWORD(EventDescriptor.Keyword) = 0;
    wil::details::static_lazy<AudioSrvTelemetryProvider>::Completer::~Completer(&EventDescriptor);
  }
  v3 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v3 > 4u
    && (*(_DWORD *)(v3 + 16) & 0x200LL) != 0
    && (*(_QWORD *)(v3 + 24) & 0x200LL) == *(_QWORD *)(v3 + 24) )
  {
    v4 = (const WCHAR *)*((_QWORD *)this + 90);
    v8[0] = v2;
    v18 = v8;
    v19 = 4LL;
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
    v16 = v6;
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData.Ptr = *(_QWORD *)(v3 + 8);
    v15 = v4;
    EventDescriptor.Keyword = 512LL;
    v17 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v12 = &unk_1801A496B;
    UserData.Reserved = 2;
    v13 = 62;
    v14 = 1;
    v8[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(*(_QWORD *)(v3 + 32), &EventDescriptor, 0LL, 0LL, 4u, &UserData);
  }
  if ( this != (CAudioSession *)-608LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 608));
  }
}
