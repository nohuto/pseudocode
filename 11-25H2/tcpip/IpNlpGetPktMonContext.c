/*
 * XREFs of IpNlpGetPktMonContext @ 0x140068990
 * Callers:
 *     <none>
 * Callees:
 *     IppFindInterfaceByRequest @ 0x140068598 (IppFindInterfaceByRequest.c)
 */

__int64 __fastcall IpNlpGetPktMonContext(__int64 a1)
{
  volatile signed __int64 *InterfaceByRequest; // rax

  InterfaceByRequest = IppFindInterfaceByRequest(a1);
  return (unsigned __int64)(InterfaceByRequest + 128) & -(__int64)(InterfaceByRequest != 0LL);
}
