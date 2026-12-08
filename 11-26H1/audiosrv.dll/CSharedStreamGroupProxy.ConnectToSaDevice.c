/*
 * XREFs of ?ConnectToSaDevice@CSharedStreamGroupProxy@@UEAAJPEAUISaDeviceProxy@@W4SUBMIX_CONNECT_OPTIONS@@AEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAUSystemAudioStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CPerfTracker@@QEAA@XZ
 *     ??4?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@QEAAAEAV012@PEAUISaDeviceProxy@@@Z
 *     ?ConnectToSaDevice_Base@CBaseStreamGroupProxy@@IEAAJXZ
 *     ?DisconnectFromSaDevice@CBaseStreamGroupProxy@@UEAAJXZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharedStreamGroupProxy::ConnectToSaDevice(
        _RTL_CRITICAL_SECTION *this,
        __int64 *a2,
        unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbx
  unsigned int v7; // ebx
  __int64 v8; // rax
  int v9; // eax
  struct AudioSrvTelemetryProvider *v10; // rax
  int v11; // eax
  int v12; // eax
  int v14[2]; // [rsp+20h] [rbp-E0h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+28h] [rbp-D8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v6 = this + 3;
  EnterCriticalSection(this + 3);
  v15 = v6;
  if ( !this[2].SpinCount )
  {
    v8 = *a2;
    *(_QWORD *)v14 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64 *, int *))(v8 + 56))(a2, v14);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v10 = AudioSrvTelemetryProvider::Instance();
      CPerfTracker::CPerfTracker(
        &PerformanceCount,
        *((const struct _tlgProvider_t **)v10 + 1),
        "StreamGroup_ConnectToSaDevice",
        0LL);
      v11 = (*(__int64 (__fastcall **)(HANDLE, _QWORD, _QWORD))(*(_QWORD *)this[2].LockSemaphore + 56LL))(
              this[2].LockSemaphore,
              *(_QWORD *)v14,
              a3);
      v7 = v11;
      if ( v11 >= 0 )
      {
        CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
        Microsoft::WRL::ComPtr<ISaDeviceProxy>::operator=((__int64 *)&this[2].SpinCount, (struct IPropertyStore *)a2);
        v12 = CBaseStreamGroupProxy::ConnectToSaDevice_Base((CBaseStreamGroupProxy *)this);
        v7 = v12;
        if ( v12 >= 0 )
        {
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v14);
          goto LABEL_12;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1231LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
          (const char *)(unsigned int)v12);
        CBaseStreamGroupProxy::DisconnectFromSaDevice(this);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1222LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
          (const char *)(unsigned int)v11);
        CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1217LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
        (const char *)(unsigned int)v9);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v14);
    goto LABEL_13;
  }
  if ( (__int64 *)this[2].SpinCount == a2 )
  {
LABEL_12:
    v7 = 0;
    goto LABEL_13;
  }
  v7 = -2005139410;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1210LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
    (const char *)0x887C002ELL);
LABEL_13:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v15);
  return v7;
}
