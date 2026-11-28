/*
 * XREFs of IppWaitIpsProvider @ 0x140183070
 * Callers:
 *     <none>
 * Callees:
 *     IpngpDereferenceDriver @ 0x1401758B0 (IpngpDereferenceDriver.c)
 */

__int64 __fastcall IppWaitIpsProvider(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 19616));
  IpngpDereferenceDriver();
  return v1;
}
