/*
 * XREFs of ?Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DCDFC
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x180147CF8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DCF30 (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::Commit(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        char a4,
        char a5,
        __int64 a6)
{
  __int128 v6; // xmm0
  _FILETIME FileTimeAsULL; // rax
  _FILETIME v10; // rsi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  NTSTATUS v14; // eax
  signed int v15; // eax
  signed int v16; // ecx
  _FILETIME v17; // rax
  _OWORD SystemInformation[3]; // [rsp+20h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v6 = *a2;
  *(_QWORD *)(a1 + 16) = a3;
  *(_OWORD *)a1 = v6;
  FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  v10 = FileTimeAsULL;
  if ( !a4 )
  {
    *(_FILETIME *)(a1 + 24) = FileTimeAsULL;
    v12 = *(_QWORD *)(*(_QWORD *)a6 + 8LL);
    v13 = v12 + *(_QWORD *)&FileTimeAsULL;
    if ( !v12 )
      v13 = 0LL;
    *(_QWORD *)(a1 + 40) = v13;
    *(_BYTE *)(a1 + 52) = v12 != 0;
    *(_DWORD *)(a1 + 48) = *(_DWORD *)(*(_QWORD *)a6 + 32LL);
  }
  if ( a5 )
  {
    memset(SystemInformation, 0, sizeof(SystemInformation));
    v14 = NtQuerySystemInformation(SystemTimeOfDayInformation, SystemInformation, 0x30u, 0LL);
    v15 = RtlNtStatusToDosError(v14);
    v16 = v15;
    if ( v15 > 0 )
      v16 = (unsigned __int16)v15 | 0x80070000;
    v17 = *(_FILETIME *)&SystemInformation[0];
    if ( v16 < 0 )
      v17 = v10;
    *(_FILETIME *)(a1 + 32) = v17;
  }
  else
  {
    *(_FILETIME *)(a1 + 32) = FileTimeAsULL;
  }
  v11 = Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry((Microsoft::Diagnostics::RunningTraceInfo *)a1);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7C,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v11);
}
