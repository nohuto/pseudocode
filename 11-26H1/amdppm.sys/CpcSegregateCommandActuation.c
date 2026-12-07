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

  dword_140016C78 = dword_140016C58;
  qword_140016C80 = a2;
  byte_140016C88 = a3;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2528))(WdfDriverGlobals, qword_140016C38);
  for ( i = (__int64 *)qword_140016C48; i != &qword_140016C48; i = (__int64 *)*i )
  {
    a1(i, &dword_140016C78);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2536))(
           WdfDriverGlobals,
           qword_140016C38);
}
