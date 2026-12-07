/*
 * XREFs of DCompositionReleaseDwmStateLock
 * Callers:
 *     <none>
 * Callees:
 *     GreUnlockDwmState
 *     UserDereferenceDwmProcess
 */

void __fastcall DCompositionReleaseDwmStateLock(void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bl

  v4 = a2;
  if ( a1 )
  {
    UserDereferenceDwmProcess(a1);
  }
  if ( v4 )
  {
    GreUnlockDwmState((__int64)a1, a2, a3, a4);
  }
}
