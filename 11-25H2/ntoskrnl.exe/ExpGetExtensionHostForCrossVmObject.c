/*
 * XREFs of ExpGetExtensionHostForCrossVmObject
 * Callers:
 *     ExpObCloseCrossVmEvent
 *     ExpObCloseCrossVmMutant
 *     ExpObDeleteCrossVmEvent
 *     ExpObDeleteCrossVmMutant
 *     ExpPulseCrossVmEvent
 *     ExpReleaseCrossVmMutant
 *     ExpResetCrossVmEvent
 *     NtAcquireCrossVmMutant
 * Callees:
 *     ExGetExtensionTable
 */

unsigned __int64 __fastcall ExpGetExtensionHostForCrossVmObject(__int64 a1, __int64 *a2)
{
  unsigned __int64 result; // rax
  __int64 v4; // rcx

  result = ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostRoot);
  if ( result )
  {
    v4 = ExpCrossVmIntExtensionHostRoot;
LABEL_3:
    *a2 = v4;
    return result;
  }
  result = ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostGuest);
  if ( result )
  {
    v4 = ExpCrossVmIntExtensionHostGuest;
    goto LABEL_3;
  }
  return result;
}
