/*
 * XREFs of x86BiosWritePciDataPort
 * Callers:
 *     x86BiosWriteIoSpace
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 x86BiosWritePciDataPort()
{
  return guard_dispatch_icall_no_overrides(BYTE2(XmPCIConfigAddress));
}
