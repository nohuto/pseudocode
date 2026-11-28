/*
 * XREFs of NtfsDeleteReservedHeader @ 0x140042ED8
 * Callers:
 *     NtfsDeleteVcb @ 0x14017E220 (NtfsDeleteVcb.c)
 *     DriverEntry @ 0x1402E5454 (DriverEntry.c)
 * Callees:
 *     memset @ 0x14005AFC0 (memset.c)
 */

void *__fastcall NtfsDeleteReservedHeader(char *a1)
{
  ExDeleteResourceLite((PERESOURCE)(a1 + 16));
  return memset(a1, 0, 0x80uLL);
}
