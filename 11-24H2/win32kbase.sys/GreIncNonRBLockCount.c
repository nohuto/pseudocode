/*
 * XREFs of GreIncNonRBLockCount
 * Callers:
 *     <none>
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 */

struct _GRETHREAD *GreIncNonRBLockCount()
{
  struct _GRETHREAD *result; // rax

  result = GreGetCurrentThread();
  if ( result )
  {
    ++*((_DWORD *)result + 88);
  }
  return result;
}
