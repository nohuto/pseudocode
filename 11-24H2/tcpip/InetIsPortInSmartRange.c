/*
 * XREFs of InetIsPortInSmartRange @ 0x1400CF6B0
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1400ECCE0 (TcpResolveConnectRequestToPorts.c)
 * Callees:
 *     <none>
 */

bool __fastcall InetIsPortInSmartRange(__int64 a1, unsigned __int16 a2)
{
  int v2; // r8d
  unsigned __int16 v3; // ax

  v2 = *(_DWORD *)(a1 + 148);
  v3 = __ROR2__(v2, 8);
  return v3 && a2 >= v3 && a2 <= (unsigned __int16)(v3 + HIWORD(v2) - 1);
}
