/*
 * XREFs of UtcEventTranscriptApi_FetchTranscriptRecordsPage @ 0x1802E20C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800388D4 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180038E30 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ @ 0x18013C68C (-GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcEventTranscriptApi_FetchTranscriptRecordsPage(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  _CONTEXT *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  struct Microsoft::Diagnostics::UtcApiManagerBase *ApiManager; // r10
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  unsigned int v20; // ebx
  const char *v21; // r9
  __int64 result; // rax
  _BYTE v23[24]; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v11 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 64LL);
  RtlCaptureContext(v11);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v23, 300000, 0, (const char *)v11);
    ApiManager = Microsoft::Diagnostics::LifetimeManager::GetApiManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   v12,
                   v13,
                   v14);
    v16 = (*(__int64 (__fastcall **)(struct Microsoft::Diagnostics::UtcApiManagerBase *, __int64, __int64, _QWORD, int, __int64, __int64, __int64))(*(_QWORD *)ApiManager + 504LL))(
            ApiManager,
            a1,
            a2,
            a3,
            a4,
            a5,
            a6,
            a7);
    v20 = v16;
    if ( v16 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20C,
        (int)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v16);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v23,
      v17,
      v18,
      v19);
    result = v20;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x20C,
                           (int)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v21);
  }
  return result;
}
