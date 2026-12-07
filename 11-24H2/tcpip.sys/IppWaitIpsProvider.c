/*
 * XREFs of IppWaitIpsProvider
 * Callers:
 *     <none>
 * Callees:
 *     IpngpDereferenceDriver
 */

__int64 __fastcall IppWaitIpsProvider(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 19616));
  IpngpDereferenceDriver();
  return v1;
}
