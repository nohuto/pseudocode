/*
 * XREFs of HvlpGetPageListIterator
 * Callers:
 *     HvlAddPagesCallbackRoutine
 *     HvlpEndSecurePageListIteration
 *     HvlpGetEncryptedDataFromHypervisor
 *     HvlpGetPageList
 *     HvlpMarkHypervisorPagesForHibernation
 *     HvlpSetupPageListIteration
 *     HvlpStartSecurePageListIteration
 * Callees:
 *     <none>
 */

void *__fastcall HvlpGetPageListIterator(int a1)
{
  void *result; // rax

  result = &HvlpIteratorCrashdump;
  if ( !a1 )
  {
    return &HvlpIteratorHibernate;
  }
  return result;
}
