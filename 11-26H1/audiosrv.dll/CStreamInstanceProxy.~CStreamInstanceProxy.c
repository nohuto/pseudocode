/*
 * XREFs of ??1CStreamInstanceProxy@@UEAA@XZ
 * Callers:
 *     ??_GCStreamInstanceProxy@@UEAAPEAXI@Z
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CPerfTracker@@QEAA@XZ
 *     ??1CStreamInstanceProxyImpl@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CStreamInstanceProxy::~CStreamInstanceProxy(CStreamInstanceProxy *this)
{
  __int64 *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rax
  struct AudioSrvTelemetryProvider *v5; // rax
  int v6; // eax
  __int64 v7; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v9; // [rsp+40h] [rbp-C0h] BYREF
  CStreamInstanceProxy *v10; // [rsp+48h] [rbp-B8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B0h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+150h] [rbp+50h] BYREF
  void *v14; // [rsp+160h] [rbp+60h]
  int v15; // [rsp+168h] [rbp+68h]
  int v16; // [rsp+16Ch] [rbp+6Ch]
  CStreamInstanceProxy **v17; // [rsp+170h] [rbp+70h]
  __int64 v18; // [rsp+178h] [rbp+78h]
  __int64 *v19; // [rsp+180h] [rbp+80h]
  __int64 v20; // [rsp+188h] [rbp+88h]
  __int64 *v21; // [rsp+190h] [rbp+90h]
  __int64 v22; // [rsp+198h] [rbp+98h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  *(_QWORD *)this = &CStreamInstanceProxy::`vftable'{for `Microsoft::WRL::Details::Selector<CStreamInstanceProxyImpl,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CStreamInstanceProxyImpl>,IStreamInstanceProxy>>'};
  *((_QWORD *)this + 5) = &CStreamInstanceProxy::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IStreamInstanceProxy>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CStreamInstanceProxyImpl>,IStreamInstanceProxy>>'};
  v2 = (__int64 *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    v4 = *v2;
    v7 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, __int64 *))(v4 + 72))(v2, &v7) >= 0 )
    {
      v5 = AudioSrvTelemetryProvider::Instance();
      CPerfTracker::CPerfTracker(
        &PerformanceCount,
        *((const struct _tlgProvider_t **)v5 + 1),
        "StreamInstance_DisconnectFromRightSubmix",
        0LL);
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 2) + 80LL))(*((_QWORD *)this + 2), v7);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4081LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
          (const char *)(unsigned int)v6);
      }
      CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v7);
  }
  v3 = *((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
  if ( *(_DWORD *)v3 > 4u
    && (*(_DWORD *)(v3 + 16) & 0x200LL) != 0
    && (*(_QWORD *)(v3 + 24) & 0x200LL) == *(_QWORD *)(v3 + 24) )
  {
    v8 = *((_QWORD *)this + 4);
    v9 = *((_QWORD *)this + 3);
    v10 = this;
    v21 = &v8;
    v22 = 8LL;
    v19 = &v9;
    v20 = 8LL;
    v17 = &v10;
    v18 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 4;
    EventDescriptor.Keyword = 512LL;
    UserData.Ptr = *(_QWORD *)(v3 + 8);
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    UserData.Reserved = 2;
    v14 = &unk_1801B7506;
    v15 = 91;
    v16 = 1;
    LODWORD(v7) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(*(_QWORD *)(v3 + 32), &EventDescriptor, 0LL, 0LL, 5u, &UserData);
  }
  *((_DWORD *)this + 13) = -1073741823;
  CStreamInstanceProxyImpl::~CStreamInstanceProxyImpl(this);
}
