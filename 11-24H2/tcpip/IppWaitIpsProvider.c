/*
 * XREFs of IppWaitIpsProvider @ 0x140183280
 * Callers:
 *     <none>
 * Callees:
 *     IpngpDereferenceDriver @ 0x140175AC0 (IpngpDereferenceDriver.c)
 */

__int64 __fastcall IppWaitIpsProvider(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 19616));
  IpngpDereferenceDriver();
  return v1;
}
