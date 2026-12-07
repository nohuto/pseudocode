/*
 * XREFs of ExecuteHotpatchTestBootFunction
 * Callers:
 *     MiInitSystem
 * Callees:
 *     <none>
 */

int *ExecuteHotpatchTestBootFunction()
{
  int *result; // rax

  result = &BootGlobal;
  if ( &BootGlobal == (int *)16 )
  {
    BootGlobal = 10;
  }
  BootGlobal = 0;
  return result;
}
