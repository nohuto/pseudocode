/*
 * XREFs of _lambda_766a4bc854af8571fe5f9c960d777522_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_766a4bc854af8571fe5f9c960d777522___::Run
 * Callees:
 *     ?UpdateViewEngagementStateWorker@AppUsageTracker@@AEAAXPEAUIApplicationView@@W4AppEngagementState@AppLimits@FamilySafety@Internal@Windows@@W4AppActivationIntent@4567@@Z
 */

void __fastcall lambda_766a4bc854af8571fe5f9c960d777522_::operator()(__int64 a1)
{
  int v1; // r9d
  unsigned int v2; // r8d
  void (__fastcall ***v3)(_QWORD, GUID *, _QWORD *); // rdx
  __int64 v4; // rcx
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_DWORD *)(a1 + 28);
  v2 = *(_DWORD *)(a1 + 24);
  v3 = *(void (__fastcall ****)(_QWORD, GUID *, _QWORD *))(a1 + 16);
  v4 = *(_QWORD *)a1;
  try
  {
    AppUsageTracker::UpdateViewEngagementStateWorker(v4, v3, v2, v1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x220,
      (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appusagetracker.cpp",
      v5);
  }
}
