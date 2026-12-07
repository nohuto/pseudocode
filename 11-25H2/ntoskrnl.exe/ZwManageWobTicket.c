/*
 * XREFs of ZwManageWobTicket
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

void ZwManageWobTicket()
{
  _disable();
  __readeflags();
  KiServiceInternal();
}
