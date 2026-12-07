/*
 * XREFs of PpmPerfSetAllDomainsToUpdate
 * Callers:
 *     PpmCheckStart
 *     PpmPerfReApplyStates
 *     PpmPerfUpdateDomainPolicy
 * Callees:
 *     <none>
 */

PBOOLEAN PpmPerfSetAllDomainsToUpdate()
{
  PBOOLEAN result; // rax

  for ( result = *(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4);
        result != (PBOOLEAN)((char *)&Mm64BitPhysicalAddress + 4);
        result = *(PBOOLEAN *)result )
  {
    result[1213] = 1;
  }
  return result;
}
