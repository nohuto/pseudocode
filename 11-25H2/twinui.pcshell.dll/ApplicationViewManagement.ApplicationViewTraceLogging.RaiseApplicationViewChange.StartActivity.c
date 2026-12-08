/*
 * XREFs of ?StartActivity@RaiseApplicationViewChange@ApplicationViewTraceLogging@ApplicationViewManagement@@QEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ?GetViewId@CWin32ApplicationView@@UEAAJPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     ?Provider@ApplicationViewManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCApplicationViewBase@@UIWinRTApplicationView@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     ?zInternalRelatedId@?$ActivityBase@VCortanaProactiveLogging@@$00$0A@$03$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     atexit
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall ApplicationViewManagement::ApplicationViewTraceLogging::RaiseApplicationViewChange::StartActivity(
        __int64 a1,
        CWin32ApplicationView *a2,
        int a3,
        __int64 a4)
{
  __int64 (__fastcall *v8)(__int64, struct _GUID *, __int64 *); // rsi
  __int64 (__fastcall *v9)(CWin32ApplicationView *, unsigned __int16 **); // rax
  RTL_SRWLOCK *v10; // rbx
  RTL_SRWLOCK *v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rsi
  const WCHAR *v14; // rbx
  const GUID *v15; // r9
  const GUID *v16; // r8
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rbx
  __int64 v20; // rdi
  unsigned __int64 v21; // r14
  unsigned __int64 v22; // rsi
  __int64 i; // rcx
  __int64 *v24; // rcx
  CWin32ApplicationView *v25; // rcx
  char *v26; // rax
  signed __int64 v27; // rdx
  signed __int64 v28; // rax
  void (*v29)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  CWin32ApplicationView *v30; // [rsp+30h] [rbp-D0h] BYREF
  BOOL fPending[2]; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v33; // [rsp+48h] [rbp-B8h] BYREF
  int v34; // [rsp+4Ch] [rbp-B4h] BYREF
  DWORD CurrentThreadId; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID Context[3]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v37; // [rsp+70h] [rbp-90h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+78h] [rbp-88h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-70h] BYREF
  void *v40; // [rsp+A0h] [rbp-60h]
  int v41; // [rsp+A8h] [rbp-58h]
  int v42; // [rsp+ACh] [rbp-54h]
  __int64 *v43; // [rsp+B0h] [rbp-50h]
  __int64 v44; // [rsp+B8h] [rbp-48h]
  DWORD *p_CurrentThreadId; // [rsp+C0h] [rbp-40h]
  __int64 v46; // [rsp+C8h] [rbp-38h]
  const WCHAR *v47; // [rsp+D0h] [rbp-30h]
  int v48; // [rsp+D8h] [rbp-28h]
  int v49; // [rsp+DCh] [rbp-24h]
  int *v50; // [rsp+E0h] [rbp-20h]
  __int64 v51; // [rsp+E8h] [rbp-18h]
  BOOL *v52; // [rsp+F0h] [rbp-10h]
  __int64 v53; // [rsp+F8h] [rbp-8h]

  v30 = 0LL;
  v8 = **(__int64 (__fastcall ***)(__int64, struct _GUID *, __int64 *))a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  if ( (char *)v8 == (char *)CWin32ApplicationView::QueryInterface )
  {
    CWin32ApplicationView::QueryInterface(a2, &GUID_979cde28_2164_437c_b963_55e5d4ac1d02, (void **)&v30);
  }
  else if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>::QueryInterface )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CApplicationViewBase,IWinRTApplicationView,Microsoft::WRL::FtmBase>::QueryInterface(
      (__int64)a2,
      &GUID_979cde28_2164_437c_b963_55e5d4ac1d02,
      (__int64 *)&v30);
  }
  else
  {
    v8((__int64)a2, &GUID_979cde28_2164_437c_b963_55e5d4ac1d02, (__int64 *)&v30);
  }
  pv = 0LL;
  v9 = *(__int64 (__fastcall **)(CWin32ApplicationView *, unsigned __int16 **))(*(_QWORD *)v30 + 32LL);
  pv = 0LL;
  if ( v9 == CWin32ApplicationView::GetViewId )
  {
    CWin32ApplicationView::GetViewId(v30, (unsigned __int16 **)&pv);
  }
  else
  {
    v9(v30, (unsigned __int16 **)&pv);
  }
  v10 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v10 )
  {
    v11 = v10 + 33;
    AcquireSRWLockExclusive(v11);
    Context[1] = 0LL;
  }
  else
  {
    v11 = 0LL;
    Context[2] = 0LL;
  }
  v12 = *(_QWORD *)(a1 + 272);
  if ( *(_DWORD *)ApplicationViewManagementLogging::Provider() > 5u )
  {
    EventActivityIdControl(3u, (LPGUID)(v12 + 8));
  }
  else
  {
    *(_OWORD *)(v12 + 8) = 0LL;
  }
  *(_DWORD *)v12 = 1;
  if ( v11 )
  {
    ReleaseSRWLockExclusive(v11);
  }
  Context[0] = 0LL;
  fPending[0] = 0;
  if ( __std_init_once_begin_initialize(
         &`ApplicationViewManagementLogging::Instance'::`2'::wrapper,
         0,
         fPending,
         Context)
    && fPending[0] )
  {
    Context[0] = &qword_18095CC40;
    qword_18095CC48 = 0LL;
    byte_18095CC50 = 0;
    dword_18095CC54 = 0;
    qword_18095CC40 = &ShellScreenClippingLogging::`vftable';
    qword_18095CC58 = (struct _tlgProvider_t *)&`ApplicationViewManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_9a0e71fa5596e2c383ee2a905b77935f_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18095CC40, qword_18095CC58, v29);
    InitOnceComplete(&`ApplicationViewManagementLogging::Instance'::`2'::wrapper, 0, &qword_18095CC40);
  }
  v13 = *((_QWORD *)Context[0] + 1);
  if ( *(_DWORD *)v13 > 5u )
  {
    v33 = a4 != 0;
    v34 = a3;
    v14 = (const WCHAR *)pv;
    CurrentThreadId = GetCurrentThreadId();
    v37 = 0LL;
    v15 = (const GUID *)wil::ActivityBase<CortanaProactiveLogging,1,0,4,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
    v16 = (const GUID *)(*(_QWORD *)(a1 + 272) + 8LL);
    v52 = &v33;
    v53 = 4LL;
    v50 = &v34;
    v51 = 4LL;
    if ( v14 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( v14[v17] );
      v18 = 2 * v17 + 2;
    }
    else
    {
      v14 = &pvData;
      v18 = 2;
    }
    v47 = v14;
    v48 = v18;
    v49 = 0;
    p_CurrentThreadId = &CurrentThreadId;
    v46 = 4LL;
    v43 = &v37;
    v44 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 261;
    EventDescriptor.Keyword = 0LL;
    UserData.Ptr = *(_QWORD *)(v13 + 8);
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    UserData.Reserved = 2;
    v40 = &unk_180865C3E;
    v41 = 108;
    v42 = 1;
    fPending[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(*(_QWORD *)(v13 + 32), &EventDescriptor, v16, v15, 7u, &UserData);
  }
  if ( !*(_DWORD *)(a1 + 312) )
  {
    v19 = a1 + 288;
    v20 = wil::details::g_pThreadFailureCallbacks;
    if ( !wil::details::g_pThreadFailureCallbacks )
    {
      goto LABEL_43;
    }
    v21 = GetCurrentThreadId();
    v22 = v21 % 0xA;
    for ( i = *(_QWORD *)(v20 + 8 * (v21 % 0xA)); i; i = *(_QWORD *)(i + 8) )
    {
      if ( *(_DWORD *)i == (_DWORD)v21 )
      {
        v24 = (__int64 *)(i + 16);
        goto LABEL_27;
      }
    }
    v26 = (char *)wil::details::ProcessHeapAlloc(0, 0x18uLL);
    v27 = (signed __int64)v26;
    if ( v26 )
    {
      *(_DWORD *)v26 = v21;
      *((_DWORD *)v26 + 1) = 0;
      *((_QWORD *)v26 + 1) = 0LL;
      v24 = (__int64 *)(v26 + 16);
      *((_QWORD *)v26 + 2) = 0LL;
      do
      {
        v28 = *(_QWORD *)(v20 + 8 * v22);
        *(_QWORD *)(v27 + 8) = v28;
      }
      while ( v28 != _InterlockedCompareExchange64((volatile signed __int64 *)(v20 + 8 * v22), v27, v28) );
    }
    else
    {
LABEL_43:
      v24 = 0LL;
    }
LABEL_27:
    *(_QWORD *)v19 = v24;
    if ( v24 )
    {
      *(_QWORD *)(v19 + 16) = *v24;
      *v24 = v19;
      *(_DWORD *)(v19 + 24) = GetCurrentThreadId();
    }
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  v25 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v25 + 16LL))(v25);
  }
}
