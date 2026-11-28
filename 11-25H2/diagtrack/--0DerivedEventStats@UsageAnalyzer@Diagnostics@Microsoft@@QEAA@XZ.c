/*
 * XREFs of ??0DerivedEventStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801852DC
 * Callers:
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1802F6FE4 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?LogDerivedEventStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802F8B8C (-LogDerivedEventStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800AD024 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 */

Microsoft::Diagnostics::UsageAnalyzer::DerivedEventStats *__fastcall Microsoft::Diagnostics::UsageAnalyzer::DerivedEventStats::DerivedEventStats(
        Microsoft::Diagnostics::UsageAnalyzer::DerivedEventStats *this)
{
  HANDLE CurrentProcess; // rax
  Microsoft::Diagnostics::UsageAnalyzer::DerivedEventStats *result; // rax
  unsigned __int64 CycleTime; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 18) = 0;
  *((_WORD *)this + 38) = 0;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_WORD *)this + 48) = 0;
  *((_QWORD *)this + 13) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  CurrentProcess = GetCurrentProcess();
  CycleTime = 0LL;
  QueryProcessCycleTime(CurrentProcess, &CycleTime);
  *((_QWORD *)this + 14) = CycleTime;
  result = this;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_DWORD *)this + 34) = 0;
  *((_WORD *)this + 70) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_QWORD *)this + 19) = 0LL;
  return result;
}
