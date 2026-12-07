/*
 * XREFs of _lambda_23c6837761a7efba266b096f8d5ccfaf_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_23c6837761a7efba266b096f8d5ccfaf___::Run
 * Callees:
 *     ?RefreshWorker@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@AEAAXXZ
 */

void __fastcall lambda_23c6837761a7efba266b096f8d5ccfaf_::operator()(
        Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor **a1)
{
  Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor *v1; // rcx
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_BYTE *)*a1 + 21) = 0;
  if ( !*((_BYTE *)*a1 + 20) )
  {
    v1 = *a1;
    try
    {
      Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::RefreshWorker(v1);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xE8,
        (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appaudiomonitor.cpp",
        v2);
    }
  }
}
