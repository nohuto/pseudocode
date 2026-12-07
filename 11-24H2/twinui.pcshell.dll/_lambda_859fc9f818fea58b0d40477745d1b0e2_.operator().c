/*
 * XREFs of _lambda_859fc9f818fea58b0d40477745d1b0e2_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_859fc9f818fea58b0d40477745d1b0e2___::Run
 * Callees:
 *     ?UpdateViewEngagementStateWorker@AppUsageTracker@@AEAAXPEAUIApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@@Z
 */

void __fastcall lambda_859fc9f818fea58b0d40477745d1b0e2_::operator()(__int64 a1)
{
  unsigned int v1; // r8d
  void (__fastcall ***v2)(_QWORD, GUID *, _QWORD *); // rdx
  __int64 v3; // rcx
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_DWORD *)(a1 + 24);
  v2 = *(void (__fastcall ****)(_QWORD, GUID *, _QWORD *))(a1 + 16);
  v3 = *(_QWORD *)a1;
  try
  {
    AppUsageTracker::UpdateViewEngagementStateWorker(v3, v2, v1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x162,
      (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appusagetracker.cpp",
      v4);
  }
}
