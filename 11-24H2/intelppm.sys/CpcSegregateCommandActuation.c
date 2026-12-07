/*
 * XREFs of CpcSegregateCommandActuation
 * Callers:
 *     CpcAcquirePerformance
 *     CpcCommitPerformance
 *     CpcReadFeedback
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall CpcSegregateCommandActuation(void (__fastcall *a1)(__int64 *, int *), __int64 a2, char a3)
{
  __int64 *i; // rbx

  dword_1400197F0 = dword_1400197D0;
  qword_1400197F8 = a2;
  byte_140019800 = a3;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2528))(WdfDriverGlobals, qword_1400197B0);
  for ( i = (__int64 *)qword_1400197C0; i != &qword_1400197C0; i = (__int64 *)*i )
  {
    a1(i, &dword_1400197F0);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2536))(
           WdfDriverGlobals,
           qword_1400197B0);
}
