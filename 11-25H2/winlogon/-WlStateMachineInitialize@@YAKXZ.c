/*
 * XREFs of ?WlStateMachineInitialize@@YAKXZ @ 0x140065A30
 * Callers:
 *     WinMain @ 0x14005AD20 (WinMain.c)
 * Callees:
 *     StateMachineCreate @ 0x14002DE34 (StateMachineCreate.c)
 */

__int64 WlStateMachineInitialize(void)
{
  return StateMachineCreate();
}
