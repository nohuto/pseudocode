/*
 * XREFs of HvlpStartPageListIteration
 * Callers:
 *     HvlAddPagesCallbackRoutine
 *     HvlpGetEncryptedDataFromHypervisor
 *     HvlpMarkHypervisorPagesForHibernation
 * Callees:
 *     HvlpInvokeGetPageListHypercall
 *     HvlpSetupPageListIteration
 */

PHYSICAL_ADDRESS *__fastcall HvlpStartPageListIteration(int a1, char a2)
{
  PHYSICAL_ADDRESS *result; // rax

  result = HvlpSetupPageListIteration(a1, a2);
  if ( result )
  {
    return (PHYSICAL_ADDRESS *)HvlpInvokeGetPageListHypercall((__int64)result, 0LL);
  }
  return result;
}
