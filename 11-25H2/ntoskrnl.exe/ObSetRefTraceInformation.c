/*
 * XREFs of ObSetRefTraceInformation
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     ObpStartRuntimeStackTrace
 *     ObpStopRuntimeStackTrace
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall ObSetRefTraceInformation(__int64 a1, unsigned int a2)
{
  KPROCESSOR_MODE PreviousMode; // si

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
  {
    return 3221225506LL;
  }
  if ( a2 < 0x28 )
  {
    return 3221225485LL;
  }
  if ( PreviousMode && (a1 & 7) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  if ( *(_BYTE *)a1 )
  {
    return ObpStartRuntimeStackTrace(a1);
  }
  else
  {
    return ObpStopRuntimeStackTrace();
  }
}
