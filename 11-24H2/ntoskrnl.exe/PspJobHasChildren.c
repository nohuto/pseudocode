/*
 * XREFs of PspJobHasChildren
 * Callers:
 *     PsInsertPermanentSiloContextEx
 *     PspConvertSiloToServerSilo
 *     PspCreateSilo
 * Callees:
 *     <none>
 */

char __fastcall PspJobHasChildren(PEJOB a1)
{
  char v1; // dl

  v1 = 0;
  if ( a1->TotalProcesses || a1->ChildJobListHead.Flink != &a1->ChildJobListHead )
  {
    return 1;
  }
  return v1;
}
