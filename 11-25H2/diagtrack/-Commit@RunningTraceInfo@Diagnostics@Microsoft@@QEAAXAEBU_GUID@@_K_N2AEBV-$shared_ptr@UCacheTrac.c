/*
 * XREFs of ?Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D84A0
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@UStartTracingHelperOptions@23@@Z @ 0x1800CDB98 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@AEAV-$shared_ptr@UCacheTrac.c)
 * Callees:
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D7620 (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::Commit(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        char a4,
        char a5,
        unsigned __int8 **a6)
{
  __int128 v6; // xmm0
  _FILETIME FileTimeAsULL; // rax
  _FILETIME v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  NTSTATUS v13; // eax
  signed int v14; // eax
  signed int v15; // ecx
  _FILETIME v16; // rax
  int v17; // eax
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
    v11 = *((_QWORD *)*a6 + 1);
    v12 = v11 + *(_QWORD *)&FileTimeAsULL;
    if ( !v11 )
      v12 = 0LL;
    *(_QWORD *)(a1 + 40) = v12;
    *(_BYTE *)(a1 + 52) = v11 != 0;
    *(_DWORD *)(a1 + 48) = *((_DWORD *)*a6 + 8);
  }
  if ( a5 )
  {
    memset(SystemInformation, 0, sizeof(SystemInformation));
    v13 = NtQuerySystemInformation(SystemTimeOfDayInformation, SystemInformation, 0x30u, 0LL);
    v14 = RtlNtStatusToDosError(v13);
    v15 = v14;
    if ( v14 > 0 )
      v15 = (unsigned __int16)v14 | 0x80070000;
    v16 = *(_FILETIME *)&SystemInformation[0];
    if ( v15 < 0 )
      v16 = v10;
    *(_FILETIME *)(a1 + 32) = v16;
  }
  else
  {
    *(_FILETIME *)(a1 + 32) = FileTimeAsULL;
  }
  v17 = Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry((Microsoft::Diagnostics::RunningTraceInfo *)a1, a6);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7C,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v17);
}
