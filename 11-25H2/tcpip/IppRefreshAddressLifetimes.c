/*
 * XREFs of IppRefreshAddressLifetimes @ 0x14004BB08
 * Callers:
 *     Ipv6pUpdateLifetimeForAutoConfiguredAddress @ 0x14004B994 (Ipv6pUpdateLifetimeForAutoConfiguredAddress.c)
 *     IppHandleAddressLifetimeTimeout @ 0x14004BBB4 (IppHandleAddressLifetimeTimeout.c)
 *     IppReconnectAddresses @ 0x140099A24 (IppReconnectAddresses.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x14009D308 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppCreateLocalTemporaryAddress @ 0x1400DA51C (IppCreateLocalTemporaryAddress.c)
 * Callees:
 *     IppRemainingLifetime @ 0x14004BB90 (IppRemainingLifetime.c)
 *     IppTraceAddressLifetimes @ 0x140140CF8 (IppTraceAddressLifetimes.c)
 */

__int64 __fastcall IppRefreshAddressLifetimes(__int64 a1, _DWORD *a2, int a3)
{
  unsigned int v5; // esi
  unsigned int v6; // r11d
  unsigned int v7; // r9d
  int v8; // r9d
  int v9; // r10d
  int v10; // r11d

  v5 = a1;
  a2[44] = IppRemainingLifetime(a1, (unsigned int)a2[45], (unsigned int)a2[44]);
  a2[43] = IppRemainingLifetime(v5, v6, v7);
  a2[45] = v5;
  return IppTraceAddressLifetimes(v5, (_DWORD)a2, v10, v8, v9, a3);
}
