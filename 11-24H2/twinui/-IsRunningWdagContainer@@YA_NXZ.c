/*
 * XREFs of ?IsRunningWdagContainer@@YA_NXZ @ 0x1801404E8
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180137500 (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     _GetActivationError @ 0x18014200C (_GetActivationError.c)
 * Callees:
 *     <none>
 */

bool IsRunningWdagContainer(void)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  return (int)IsProcessInWDAGContainer(0LL, &v1) >= 0 && v1 != 0;
}
