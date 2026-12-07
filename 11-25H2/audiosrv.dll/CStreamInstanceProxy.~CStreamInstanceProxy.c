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
  __int64 v7; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v8; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+48h] [rbp-B8h] BYREF
  CStreamInstanceProxy *v10; // [rsp+50h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-A8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+160h] [rbp+60h] BYREF
  void *v14; // [rsp+170h] [rbp+70h]
  int v15; // [rsp+178h] [rbp+78h]
  int v16; // [rsp+17Ch] [rbp+7Ch]
  CStreamInstanceProxy **v17; // [rsp+180h] [rbp+80h]
  int v18; // [rsp+188h] [rbp+88h]
  int v19; // [rsp+18Ch] [rbp+8Ch]
  __int64 *v20; // [rsp+190h] [rbp+90h]
  int v21; // [rsp+198h] [rbp+98h]
  int v22; // [rsp+19Ch] [rbp+9Ch]
  __int64 *v23; // [rsp+1A0h] [rbp+A0h]
  int v24; // [rsp+1A8h] [rbp+A8h]
  int v25; // [rsp+1ACh] [rbp+ACh]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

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
          4052LL,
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
    v23 = &v8;
    v24 = 8;
    v25 = 0;
    v20 = &v9;
    v21 = 8;
    v22 = 0;
    v17 = &v10;
    v18 = 8;
    v19 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 4;
    EventDescriptor.Keyword = 512LL;
    UserData.Ptr = *(_QWORD *)(v3 + 8);
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    UserData.Reserved = 2;
    v14 = &unk_1801A66A7;
    v15 = 91;
    v16 = 1;
    EtwEventWriteTransfer(*(_QWORD *)(v3 + 32), &EventDescriptor, 0LL, 0LL, 5u, &UserData);
  }
  *((_DWORD *)this + 13) = -1073741823;
  CStreamInstanceProxyImpl::~CStreamInstanceProxyImpl(this);
}
