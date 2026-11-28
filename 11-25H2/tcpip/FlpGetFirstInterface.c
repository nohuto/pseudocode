/*
 * XREFs of FlpGetFirstInterface @ 0x140141D28
 * Callers:
 *     FlpInterfaceRundown @ 0x140100138 (FlpInterfaceRundown.c)
 *     FlpFindClientInterfaceInIfList @ 0x14019B2DC (FlpFindClientInterfaceInIfList.c)
 *     FlEnumerateAllVirtualInterfaces @ 0x14019C370 (FlEnumerateAllVirtualInterfaces.c)
 * Callees:
 *     FlpGetNextInterface @ 0x140100364 (FlpGetNextInterface.c)
 */

volatile signed __int32 *__fastcall FlpGetFirstInterface(volatile signed __int32 *a1)
{
  return FlpGetNextInterface(a1, 0LL);
}
