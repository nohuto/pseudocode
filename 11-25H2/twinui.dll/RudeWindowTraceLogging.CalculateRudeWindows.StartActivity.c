/*
 * XREFs of ?StartActivity@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z
 *     ?ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     ?zInternalRelatedId@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     __security_check_cookie
 *     atexit
 *     memset_0
 */

int __fastcall RudeWindowTraceLogging::CalculateRudeWindows::StartActivity(__int64 a1, int a2, __int64 a3)
{
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // r15
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rsi
  _QWORD *i; // rax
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
  unsigned __int64 v21; // r15
  __int64 *v22; // rcx
  signed __int64 v23; // rdx
  signed __int64 *v24; // r8
  signed __int64 v25; // rax
  _QWORD *v26; // rtt
  void (*v27)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  void (*v28)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL fPending; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v31[2]; // [rsp+34h] [rbp-CCh] BYREF
  DWORD v32; // [rsp+3Ch] [rbp-C4h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v34[3]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+68h] [rbp-98h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-80h] BYREF
  void *v39; // [rsp+90h] [rbp-70h]
  int v40; // [rsp+98h] [rbp-68h]
  int v41; // [rsp+9Ch] [rbp-64h]
  __int64 *v42; // [rsp+A0h] [rbp-60h]
  __int64 v43; // [rsp+A8h] [rbp-58h]
  DWORD *v44; // [rsp+B0h] [rbp-50h]
  __int64 v45; // [rsp+B8h] [rbp-48h]
  const WCHAR *v46; // [rsp+C0h] [rbp-40h]
  int v47; // [rsp+C8h] [rbp-38h]
  int v48; // [rsp+CCh] [rbp-34h]
  __int64 *v49; // [rsp+D0h] [rbp-30h]
  __int64 v50; // [rsp+D8h] [rbp-28h]

  v3 = *(RTL_SRWLOCK **)(a1 + 280);
  v4 = a2;
  if ( v3 )
  {
    v7 = v3 + 33;
    AcquireSRWLockExclusive(v7);
    v34[1] = 0LL;
  }
  else
  {
    v7 = 0LL;
    v34[2] = 0LL;
  }
  v8 = *(_QWORD *)(a1 + 272);
  Context = 0LL;
  fPending = 0;
  if ( __std_init_once_begin_initialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = &qword_1804D2090;
    qword_1804D2098 = 0LL;
    byte_1804D20A0 = 0;
    dword_1804D20A4 = 0;
    qword_1804D2090 = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_1804D20A8 = (struct _tlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804D2090, qword_1804D20A8, v27);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &qword_1804D2090);
  }
  if ( **((_DWORD **)Context + 1) > 5u )
  {
    EventActivityIdControl(3u, (LPGUID)(v8 + 8));
  }
  else
  {
    *(_OWORD *)(v8 + 8) = 0LL;
  }
  *(_DWORD *)v8 = 1;
  if ( v7 )
  {
    ReleaseSRWLockExclusive(v7);
  }
  v34[0] = 0LL;
  v31[0] = 0;
  if ( __std_init_once_begin_initialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, v31, v34) && v31[0] )
  {
    v34[0] = &qword_1804D2090;
    qword_1804D2090 = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_1804D2098 = 0LL;
    byte_1804D20A0 = 0;
    dword_1804D20A4 = 0;
    qword_1804D20A8 = (struct _tlgProvider_t *)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804D2090, qword_1804D20A8, v28);
    InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &qword_1804D2090);
  }
  LODWORD(i) = v34[0];
  v10 = *((_QWORD *)v34[0] + 1);
  if ( *(_DWORD *)v10 > 5u )
  {
    v35 = a3;
    v11 = (const WCHAR *)(&RudeWindowTraceLogging::s_recalculateReasonStrings)[v4];
    CurrentThreadId = GetCurrentThreadId();
    v36 = 0x1000000LL;
    v32 = CurrentThreadId;
    v13 = (const GUID *)wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
    v14 = (const GUID *)(*(_QWORD *)(a1 + 272) + 8LL);
    v50 = 8LL;
    v49 = &v35;
    if ( v11 )
    {
      v15 = -1LL;
      while ( v11[++v15] != 0 )
      {
        ;
      }
      v17 = 2 * v15 + 2;
    }
    else
    {
      v11 = &pszDefault;
      v17 = 2;
    }
    v47 = v17;
    v46 = v11;
    v44 = &v32;
    v48 = 0;
    v42 = &v36;
    *(_DWORD *)&EventDescriptor.Level = 261;
    UserData.Ptr = *(_QWORD *)(v10 + 8);
    v45 = 4LL;
    v43 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v39 = &unk_18047583C;
    UserData.Reserved = 2;
    v40 = 89;
    v41 = 1;
    v31[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(i) = EventWriteTransfer(*(_QWORD *)(v10 + 32), &EventDescriptor, v14, v13, 6u, &UserData);
  }
  if ( !*(_DWORD *)(a1 + 312) )
  {
    v18 = a1 + 288;
    v19 = wil::details::g_pThreadFailureCallbacks;
    if ( wil::details::g_pThreadFailureCallbacks )
    {
      v20 = GetCurrentThreadId();
      v21 = 8 * (v20 % 0xAuLL);
      for ( i = *(_QWORD **)(v21 + v19); i; i = (_QWORD *)i[1] )
      {
        if ( *(_DWORD *)i == v20 )
        {
          v22 = i + 2;
          goto LABEL_26;
        }
      }
      i = wil::details::ProcessHeapAlloc(0, 0x18uLL);
      v23 = (signed __int64)i;
      if ( i )
      {
        *(_DWORD *)i = v20;
        v22 = i + 2;
        v24 = (signed __int64 *)(v21 + v19);
        *((_DWORD *)i + 1) = 0;
        i[1] = 0LL;
        i[2] = 0LL;
        do
        {
          v25 = *v24;
          *(_QWORD *)(v23 + 8) = *v24;
          v26 = (_QWORD *)v25;
          i = (_QWORD *)_InterlockedCompareExchange64((volatile signed __int64 *)(v21 + v19), v23, v25);
        }
        while ( v26 != i );
      }
      else
      {
        v22 = 0LL;
      }
LABEL_26:
      *(_QWORD *)v18 = v22;
      if ( v22 )
      {
        *(_QWORD *)(v18 + 16) = *v22;
        *v22 = v18;
        LODWORD(i) = GetCurrentThreadId();
        *(_DWORD *)(v18 + 24) = (_DWORD)i;
      }
    }
    else
    {
      *(_QWORD *)v18 = 0LL;
    }
  }
  return (int)i;
}
