/*
 * XREFs of ?WlStateMachineInitialize@@YAKXZ @ 0x1400657B0
 * Callers:
 *     WinMain @ 0x14005AAA0 (WinMain.c)
 * Callees:
 *     StateMachineCreate @ 0x14002DE34 (StateMachineCreate.c)
 */

__int64 WlStateMachineInitialize(void)
{
  return StateMachineCreate();
}
