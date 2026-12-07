/*
 * XREFs of PspValidateJobAssignmentSiloPolicy
 * Callers:
 *     PspAssignProcessToJob
 * Callees:
 *     PsGetEffectiveServerSilo
 *     PsGetProcessServerSilo
 *     PsIsServerSilo
 */

char __fastcall PspValidateJobAssignmentSiloPolicy(_EJOB *a1, _EJOB *a2, __int64 a3, int a4)
{
  _EJOB *EffectiveServerSilo; // rbx

  if ( ((a4 - 1) & 0xFFFFFFF9) != 0 || a4 == 7 )
  {
    return a4 != 4 || !PsIsServerSilo((__int64)a1);
  }
  else
  {
    EffectiveServerSilo = PsGetEffectiveServerSilo(a1);
    if ( PsGetEffectiveServerSilo(a2) == EffectiveServerSilo )
    {
      return 1;
    }
    return EffectiveServerSilo == (_EJOB *)PsGetProcessServerSilo(a3);
  }
}
