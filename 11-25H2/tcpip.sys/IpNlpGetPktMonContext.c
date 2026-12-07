/*
 * XREFs of IpNlpGetPktMonContext
 * Callers:
 *     <none>
 * Callees:
 *     IppFindInterfaceByRequest
 */

__int64 __fastcall IpNlpGetPktMonContext(__int64 a1)
{
  volatile signed __int64 *InterfaceByRequest; // rax

  InterfaceByRequest = IppFindInterfaceByRequest(a1);
  return (unsigned __int64)(InterfaceByRequest + 128) & -(__int64)(InterfaceByRequest != 0LL);
}
