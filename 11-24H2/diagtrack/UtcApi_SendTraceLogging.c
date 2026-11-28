/*
 * XREFs of UtcApi_SendTraceLogging @ 0x1802E27D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800388D4 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180038E30 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ @ 0x18013D2CC (-GetApiManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcApiManagerBase@23@XZ.c)
 *     ?SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4KPEAW4EventStatus@23@PEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180230D2C (-SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcApi_SendTraceLogging(
        void *a1,
        __int128 *a2,
        __int16 a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8,
        __int128 *a9,
        __int128 *a10,
        __int64 a11,
        unsigned int a12)
{
  _CONTEXT *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  struct Microsoft::Diagnostics::UtcApiManagerBase *ApiManager; // rax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  unsigned int v25; // ebx
  const char *v26; // r9
  __int64 result; // rax
  __int128 v28; // [rsp+90h] [rbp-38h] BYREF
  __int128 v29; // [rsp+A0h] [rbp-28h] BYREF
  _BYTE v30[16]; // [rsp+B0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v16 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 64LL);
  RtlCaptureContext(v16);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v30, 300000, 0, (const char *)v16);
    ApiManager = Microsoft::Diagnostics::LifetimeManager::GetApiManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   v17,
                   v18,
                   v19);
    v28 = *a9;
    v29 = *a2;
    v21 = Microsoft::Diagnostics::UtcApiManagerBase::SendTraceLogging(
            (__int64)ApiManager,
            a1,
            &v29,
            a3,
            a4,
            a5,
            a6,
            a7,
            a8,
            (__int64 *)&v28,
            a10,
            a11,
            a12,
            0LL,
            0LL);
    v25 = v21;
    if ( v21 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x119,
        (int)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v21);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v30,
      v22,
      v23,
      v24);
    result = v25;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x119,
                           (int)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v26);
  }
  return result;
}
