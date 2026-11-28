/*
 * XREFs of ?StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x1800130E0
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180010FA0 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180011CE0 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1800142B0 (-ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?zInternalRelatedId@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800135D0 (-zInternalRelatedId@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflector.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x180015E0C (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x18004087C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x1800794F0 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     atexit @ 0x180111440 (atexit.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 */

int __fastcall RudeWindowTraceLogging::CalculateRudeWindows::StartActivity(__int64 a1, int a2, __int64 a3)
{
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // r15
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rsi
  _QWORD *v9; // rax
  __int64 v10; // rsi
  const WCHAR *v11; // rbx
  DWORD CurrentThreadId; // eax
  const GUID *v13; // r9
  const GUID *v14; // r8
  __int64 v15; // rax
  int v17; // eax
  __int64 v18; // rbx
  __int64 v19; // rsi
  DWORD v20; // edi
  unsigned __int64 v21; // r8
  __int64 v22; // r15
  volatile signed __int64 *v23; // r14
  _QWORD *v24; // rcx
  signed __int64 v25; // rdx
  signed __int64 *v26; // r8
  signed __int64 v27; // rax
  _QWORD *v28; // rtt
  void (*v29)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  void (*v30)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL fPending; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v33[2]; // [rsp+34h] [rbp-CCh] BYREF
  DWORD v34; // [rsp+3Ch] [rbp-C4h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v36[3]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+68h] [rbp-98h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *UserData; // [rsp+80h] [rbp-80h] BYREF
  int v41; // [rsp+88h] [rbp-78h]
  int v42; // [rsp+8Ch] [rbp-74h]
  void *v43; // [rsp+90h] [rbp-70h]
  int v44; // [rsp+98h] [rbp-68h]
  int v45; // [rsp+9Ch] [rbp-64h]
  __int64 *v46; // [rsp+A0h] [rbp-60h]
  __int64 v47; // [rsp+A8h] [rbp-58h]
  DWORD *v48; // [rsp+B0h] [rbp-50h]
  __int64 v49; // [rsp+B8h] [rbp-48h]
  const WCHAR *v50; // [rsp+C0h] [rbp-40h]
  int v51; // [rsp+C8h] [rbp-38h]
  int v52; // [rsp+CCh] [rbp-34h]
  __int64 *v53; // [rsp+D0h] [rbp-30h]
  __int64 v54; // [rsp+D8h] [rbp-28h]

  v3 = *(RTL_SRWLOCK **)(a1 + 280);
  v4 = a2;
  if ( v3 )
  {
    v7 = v3 + 33;
    AcquireSRWLockExclusive(v7);
    v36[1] = 0LL;
  }
  else
  {
    v7 = 0LL;
    v36[2] = 0LL;
  }
  v8 = *(_QWORD *)(a1 + 272);
  Context = 0LL;
  fPending = 0;
  if ( __std_init_once_begin_initialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = &qword_1804D10E0;
    qword_1804D10E8 = 0LL;
    byte_1804D10F0 = 0;
    dword_1804D10F4 = 0;
    qword_1804D10E0 = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_1804D10F8 = (struct _tlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804D10E0, qword_1804D10F8, v29);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &qword_1804D10E0);
  }
  if ( **((_DWORD **)Context + 1) > 5u )
    EventActivityIdControl(3u, (LPGUID)(v8 + 8));
  else
    *(_OWORD *)(v8 + 8) = 0LL;
  *(_DWORD *)v8 = 1;
  if ( v7 )
    ReleaseSRWLockExclusive(v7);
  v36[0] = 0LL;
  v33[0] = 0;
  if ( __std_init_once_begin_initialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, v33, v36) && v33[0] )
  {
    v36[0] = &qword_1804D10E0;
    qword_1804D10E0 = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_1804D10E8 = 0LL;
    byte_1804D10F0 = 0;
    dword_1804D10F4 = 0;
    qword_1804D10F8 = (struct _tlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804D10E0, qword_1804D10F8, v30);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &qword_1804D10E0);
  }
  LODWORD(v9) = v36[0];
  v10 = *((_QWORD *)v36[0] + 1);
  if ( *(_DWORD *)v10 > 5u )
  {
    v37 = a3;
    v11 = (const WCHAR *)(&RudeWindowTraceLogging::s_recalculateReasonStrings)[v4];
    CurrentThreadId = GetCurrentThreadId();
    v38 = 0x1000000LL;
    v34 = CurrentThreadId;
    v13 = (const GUID *)wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
    v14 = (const GUID *)(*(_QWORD *)(a1 + 272) + 8LL);
    v54 = 8LL;
    v53 = &v37;
    if ( v11 )
    {
      v15 = -1LL;
      while ( v11[++v15] != 0 )
        ;
      v17 = 2 * v15 + 2;
    }
    else
    {
      v11 = &pszDefault;
      v17 = 2;
    }
    v51 = v17;
    v50 = v11;
    v48 = &v34;
    v52 = 0;
    v46 = &v38;
    *(_DWORD *)&EventDescriptor.Level = 261;
    UserData = *(unsigned __int16 **)(v10 + 8);
    v49 = 4LL;
    v47 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v41 = *UserData;
    v43 = &unk_1804757CA;
    v42 = 2;
    v44 = 89;
    v45 = 1;
    v33[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(v9) = EventWriteTransfer(
                    *(_QWORD *)(v10 + 32),
                    &EventDescriptor,
                    v14,
                    v13,
                    6u,
                    (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*(_DWORD *)(a1 + 312) )
  {
    v18 = a1 + 288;
    v19 = wil::details::g_pThreadFailureCallbacks;
    if ( wil::details::g_pThreadFailureCallbacks )
    {
      v20 = GetCurrentThreadId();
      v21 = v20 % 0xAuLL;
      v22 = 8 * v21;
      v9 = *(_QWORD **)(8 * v21 + v19);
      v23 = (volatile signed __int64 *)(8 * v21 + v19);
      while ( v9 )
      {
        if ( *(_DWORD *)v9 == v20 )
        {
          v24 = v9 + 2;
          goto LABEL_26;
        }
        v9 = (_QWORD *)v9[1];
      }
      v9 = wil::details::ProcessHeapAlloc(0, 0x18uLL, v21);
      v25 = (signed __int64)v9;
      if ( v9 )
      {
        *(_DWORD *)v9 = v20;
        v24 = v9 + 2;
        v26 = (signed __int64 *)(v22 + v19);
        *((_DWORD *)v9 + 1) = 0;
        v9[1] = 0LL;
        v9[2] = 0LL;
        do
        {
          v27 = *v26;
          *(_QWORD *)(v25 + 8) = *v26;
          v28 = (_QWORD *)v27;
          v9 = (_QWORD *)_InterlockedCompareExchange64(v23, v25, v27);
        }
        while ( v28 != v9 );
      }
      else
      {
        v24 = 0LL;
      }
LABEL_26:
      *(_QWORD *)v18 = v24;
      if ( v24 )
      {
        *(_QWORD *)(v18 + 16) = *v24;
        *v24 = v18;
        LODWORD(v9) = GetCurrentThreadId();
        *(_DWORD *)(v18 + 24) = (_DWORD)v9;
      }
    }
    else
    {
      *(_QWORD *)v18 = 0LL;
    }
  }
  return (int)v9;
}
