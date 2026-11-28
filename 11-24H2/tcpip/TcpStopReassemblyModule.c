/*
 * XREFs of TcpStopReassemblyModule @ 0x140154D20
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x140146114 (PplDestroyLookasideList.c)
 */

void TcpStopReassemblyModule()
{
  PplDestroyLookasideList((char *)ReassemblyPool, 0x48526354u);
  TcpStartedModules &= ~0x20000uLL;
}
