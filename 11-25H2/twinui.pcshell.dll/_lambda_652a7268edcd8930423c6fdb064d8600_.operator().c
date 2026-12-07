/*
 * XREFs of _lambda_652a7268edcd8930423c6fdb064d8600_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_652a7268edcd8930423c6fdb064d8600___::Run
 * Callees:
 *     ?AddSession@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUIAudioSessionControl@@@Z
 *     ?RefreshWorker@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@AEAAXXZ
 */

void __fastcall lambda_652a7268edcd8930423c6fdb064d8600_::operator()(__int64 a1)
{
  char *v2; // rdx
  __int64 (__fastcall ***v3)(_QWORD, GUID *, int *); // r8
  Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor *v4; // rcx
  const char *v5; // r9
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_BYTE *)(*(_QWORD *)a1 + 20LL) )
  {
    v2 = (char *)(a1 + 16);
    v3 = *(__int64 (__fastcall ****)(_QWORD, GUID *, int *))(a1 + 48);
    v4 = *(Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor **)a1;
    try
    {
      Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::AddSession((__int64)v4, v2, v3);
      Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::RefreshWorker(*(Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor **)a1);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x112,
        (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appaudiomonitor.cpp",
        v5);
      try
      {
        Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::ScheduleRetry(*(Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor **)a1);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x112,
          (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appaudiomonitor.cpp",
          v6);
      }
    }
  }
}
