/*
 * XREFs of TcpStopReassemblyModule @ 0x140154B00
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1401462A4 (PplDestroyLookasideList.c)
 */

void TcpStopReassemblyModule()
{
  PplDestroyLookasideList((char *)ReassemblyPool, 0x48526354u);
  TcpStartedModules &= ~0x20000uLL;
}
