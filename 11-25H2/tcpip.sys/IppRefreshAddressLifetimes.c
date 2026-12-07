/*
 * XREFs of IppRefreshAddressLifetimes
 * Callers:
 *     IppCreateLocalTemporaryAddress
 *     IppHandleAddressLifetimeTimeout
 *     IppReconnectAddresses
 *     Ipv6pResetAutoConfiguredAddresses
 *     Ipv6pUpdateLifetimeForAutoConfiguredAddress
 * Callees:
 *     IppRemainingLifetime
 *     IppTraceAddressLifetimes
 */

int __fastcall IppRefreshAddressLifetimes(int a1, _DWORD *a2, char a3)
{
  unsigned int v6; // r9d
  int v7; // r11d
  char v8; // r9
  char v9; // r10
  char v10; // r11

  a2[44] = IppRemainingLifetime(a1, a2[45], a2[44]);
  a2[43] = IppRemainingLifetime(a1, v7, v6);
  a2[45] = a1;
  return IppTraceAddressLifetimes(a1, (__int64)a2, v10, v8, v9, a3);
}
