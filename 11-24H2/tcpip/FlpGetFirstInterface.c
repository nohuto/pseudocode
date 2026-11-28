/*
 * XREFs of FlpGetFirstInterface @ 0x140141B98
 * Callers:
 *     FlpInterfaceRundown @ 0x1400FFE98 (FlpInterfaceRundown.c)
 *     FlpFindClientInterfaceInIfList @ 0x14019B48C (FlpFindClientInterfaceInIfList.c)
 *     FlEnumerateAllVirtualInterfaces @ 0x14019C520 (FlEnumerateAllVirtualInterfaces.c)
 * Callees:
 *     FlpGetNextInterface @ 0x1401000C4 (FlpGetNextInterface.c)
 */

volatile signed __int32 *__fastcall FlpGetFirstInterface(volatile signed __int32 *a1)
{
  return FlpGetNextInterface(a1, 0LL);
}
