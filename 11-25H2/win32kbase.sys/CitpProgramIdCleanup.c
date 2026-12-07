/*
 * XREFs of ?CitpProgramIdCleanup@@YAXPEAU_CIT_PROGRAM_ID@@@Z
 * Callers:
 *     ?CitpProcessInfoCleanup@@YAXPEAU_CIT_PROCESS@@@Z
 *     ?CitpProgDataCleanup@@YAXPEAU_CIT_PROG_DATA@@@Z
 *     ?CitpProgDataEnsure@@YAPEAU_CIT_PROG_DATA@@PEAU_CIT_IMPACT_CONTEXT@@PEBU_CIT_PROGRAM_ID@@@Z
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall CitpProgramIdCleanup(char **a1)
{
  char *v2; // rcx

  GreDeleteFastMutex(*a1);
  v2 = a1[1];
  *a1 = 0LL;
  GreDeleteFastMutex(v2);
  a1[1] = 0LL;
}
