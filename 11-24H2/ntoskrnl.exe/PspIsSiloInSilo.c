/*
 * XREFs of PspIsSiloInSilo
 * Callers:
 *     NtCreateUserProcess
 *     NtSetInformationThread
 *     PsIsProcessInSilo
 *     PsIsThreadInSilo
 *     PsRootSiloInformation
 * Callees:
 *     <none>
 */

char __fastcall PspIsSiloInSilo(_EJOB *a1, __int64 a2)
{
  if ( !a2 )
  {
    return 1;
  }
  while ( a1 )
  {
    if ( a1 == (_EJOB *)a2 )
    {
      return 1;
    }
    a1 = a1->ParentJob;
  }
  return 0;
}
