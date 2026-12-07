/*
 * XREFs of ProcgrpRevertToUserAffinityThreadEx
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ProcgrpRevertToUserAffinityThreadEx(unsigned __int64 Affinity)
{
  if ( !Affinity )
  {
    KeRevertToUserAffinityThread();
  }
}
