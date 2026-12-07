/*
 * XREFs of ?PreADGTermination@CAudioSrv@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgs
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAudioSrv::PreADGTermination(CAudioSrv *this)
{
  EnterCriticalSection(&g_csVadList);
  if ( qword_1801E8718 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"AudioSrv.dll", qword_1801E8718, 0, 1u);
  }
  LeaveCriticalSection(&g_csVadList);
}
