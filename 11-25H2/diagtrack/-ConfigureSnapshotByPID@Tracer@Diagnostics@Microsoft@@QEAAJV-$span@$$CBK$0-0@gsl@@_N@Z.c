/*
 * XREFs of ?ConfigureSnapshotByPID@Tracer@Diagnostics@Microsoft@@QEAAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x1802AE168
 * Callers:
 *     ?ConfigureSnapshotByPID@AlternativeSlot@Diagnostics@Microsoft@@UEAAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x1802AF340 (-ConfigureSnapshotByPID@AlternativeSlot@Diagnostics@Microsoft@@UEAAJV-$span@$$CBK$0-0@gsl@@_N@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CAEA0 (--1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x1800CD448 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::ConfigureSnapshotByPID(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int8 v4; // si
  __int64 v8; // rdx
  Microsoft::Diagnostics::LifetimeManager *v9; // rcx
  __int64 v10; // r8
  const char *v11; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  const char *v15; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::Diagnostics::Tracer *v18; // [rsp+48h] [rbp+10h] BYREF
  const wchar_t *v19; // [rsp+58h] [rbp+20h] BYREF

  v4 = a3;
  if ( !*a2 )
  {
    if ( (unsigned int)dword_1804643B0 > 2 )
    {
      v18 = (Microsoft::Diagnostics::Tracer *)"ConfigureSnapshotByPID";
      v19 = (const wchar_t *)"!processIds.empty()";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        a1,
        (__int64)&unk_1803F54A0,
        a3,
        a4,
        &v19,
        (const wchar_t **)&v18);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v9, v8, v10, v11);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  try
  {
    Microsoft::Diagnostics::Tracer::InitializeWpr(a1, (wil::details *)&v18);
    v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 144) + 88LL))(
            *(_QWORD *)(a1 + 144),
            a2[1],
            *(unsigned int *)a2,
            (unsigned __int16)((v4 ^ 1) - 1));
    v14 = v13;
    if ( v13 >= 0 )
    {
      Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr(&v18);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16C,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr(&v18);
      result = v14;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x16E,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v15);
  }
  return result;
}
