/*
 * XREFs of DCompositionReleaseDwmStateLock
 * Callers:
 *     <none>
 * Callees:
 *     GreUnlockDwmState
 *     UserDereferenceDwmProcess
 */

void __fastcall DCompositionReleaseDwmStateLock(void *a1, char a2)
{
  if ( a1 )
  {
    UserDereferenceDwmProcess(a1);
  }
  if ( a2 )
  {
    GreUnlockDwmState((__int64)a1);
  }
}
