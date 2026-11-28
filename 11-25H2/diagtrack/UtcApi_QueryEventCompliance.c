/*
 * XREFs of UtcApi_QueryEventCompliance @ 0x1802E0B20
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
__int64 __fastcall UtcApi_QueryEventCompliance(
        __int64 a1,
        __int128 *a2,
        unsigned __int16 a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        __int128 *a9,
        int a10,
        __int64 a11,
        __int64 a12)
{
  _CONTEXT *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  struct Microsoft::Diagnostics::UtcApiManagerBase *ApiManager; // r10
  __int64 (__fastcall *v21)(struct Microsoft::Diagnostics::UtcApiManagerBase *, __int64, __int128 *, _QWORD, __int64, __int16, __int64, int, __int64, __int128 *, int, __int64, __int64); // rax
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  const char *v25; // r9
  unsigned int v26; // ebx
  const char *v27; // r9
  __int64 result; // rax
  __int128 v30; // [rsp+80h] [rbp-38h] BYREF
  __int128 v31; // [rsp+90h] [rbp-28h] BYREF
  _BYTE v32[16]; // [rsp+A0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v16 = (_CONTEXT *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 64LL);
  RtlCaptureContext(v16);
  try
  {
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::ThreadMonitor((__int64)v32, 300000, 0, (const char *)v16);
    ApiManager = Microsoft::Diagnostics::LifetimeManager::GetApiManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   v17,
                   v18,
                   v19);
    v21 = *(__int64 (__fastcall **)(struct Microsoft::Diagnostics::UtcApiManagerBase *, __int64, __int128 *, _QWORD, __int64, __int16, __int64, int, __int64, __int128 *, int, __int64, __int64))(*(_QWORD *)ApiManager + 664LL);
    v30 = *a9;
    v31 = *a2;
    v22 = v21(ApiManager, a1, &v31, a3, a4, a5, a6, a7, a8, &v30, a10, a11, a12);
    v26 = v22;
    if ( v22 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x30E,
        (int)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
        (const char *)(unsigned int)v22);
    Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::~ThreadMonitor(
      (Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *)v32,
      v23,
      v24,
      v25);
    result = v26;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x30E,
                           (int)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcapiforwarders.cpp",
                           v27);
  }
  return result;
}
