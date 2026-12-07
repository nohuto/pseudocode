/*
 * XREFs of ?IsRunningWdagContainer@@YA_NXZ
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 *     _GetActivationError
 * Callees:
 *     <none>
 */

bool IsRunningWdagContainer(void)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  return (int)IsProcessInWDAGContainer(0LL, (__int64)&v1) >= 0 && v1 != 0;
}
