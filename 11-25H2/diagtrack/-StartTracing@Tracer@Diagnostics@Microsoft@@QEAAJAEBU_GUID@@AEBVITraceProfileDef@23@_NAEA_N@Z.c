/*
 * XREFs of ?StartTracing@Tracer@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@AEBVITraceProfileDef@23@_NAEA_N@Z @ 0x1800CB8D0
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x1800CDB98 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CACF8 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CAEA0 (--1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x1800CB1DC (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x1800CD448 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800CDB60 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800CF548 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::StartTracing(
        OLECHAR *this,
        const struct _GUID *a2,
        const struct Microsoft::Diagnostics::ITraceProfileDef *a3,
        char a4,
        bool *a5)
{
  struct wil::CallContextInfo *v8; // r8
  bool v9; // r9
  int started; // eax
  unsigned int v11; // ebx
  __int128 v13; // [rsp+40h] [rbp-618h] BYREF
  __int128 v14; // [rsp+50h] [rbp-608h] BYREF
  __int128 v15; // [rsp+60h] [rbp-5F8h] BYREF
  int v16[2]; // [rsp+70h] [rbp-5E8h] BYREF
  int v17; // [rsp+4D8h] [rbp-180h] BYREF
  _BYTE v18[32]; // [rsp+510h] [rbp-148h] BYREF
  void **v19; // [rsp+530h] [rbp-128h] BYREF
  _BYTE v20[152]; // [rsp+538h] [rbp-120h] BYREF
  __int128 v21; // [rsp+5D0h] [rbp-88h]
  _BYTE v22[48]; // [rsp+5E0h] [rbp-78h] BYREF
  char v23; // [rsp+610h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+658h] [rbp+0h]

  *(_QWORD *)&v13 = L"ErrorCode";
  *((_QWORD *)&v13 + 1) = 9LL;
  *(_QWORD *)&v14 = L"Tracer_FailedToStartTracing_0";
  *((_QWORD *)&v14 + 1) = 29LL;
  v15 = v13;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v16,
    &v14,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  *(_QWORD *)v16 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable';
  std::wstring::wstring((__int64)v18, &v15);
  v19 = &wil::ThreadFailureCache::`vftable';
  v21 = 0LL;
  memset_0(v20, 0, sizeof(v20));
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v22,
    (struct wil::details::IFailureCallback *)&v19,
    v8,
    v9);
  v23 = 0;
  *(_QWORD *)&v14 = L"ScenarioId";
  *((_QWORD *)&v14 + 1) = 10LL;
  v15 = v14;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((int)v16, (int)&v17);
  v23 = 1;
  Microsoft::Diagnostics::Tracer::InitializeWpr(this, &v13);
  started = Microsoft::Diagnostics::Tracer::StartTracingImpl(this, a3, a4, a5);
  v11 = started;
  if ( started >= 0 )
  {
    v23 = 0;
    Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer **)&v13);
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v16);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x133,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
      (const char *)(unsigned int)started);
    Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr((Microsoft::Diagnostics::Tracer **)&v13);
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v16);
    return v11;
  }
}
