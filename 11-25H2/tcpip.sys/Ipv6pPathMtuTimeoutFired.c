/*
 * XREFs of Ipv6pPathMtuTimeoutFired
 * Callers:
 *     Ipv6pPathMtuDiscoveryTimeout
 * Callees:
 *     <none>
 */

bool __fastcall Ipv6pPathMtuTimeoutFired(__int64 a1, __int64 a2, __int64 a3)
{
  return *(_DWORD *)(a1 + 112) < *(_DWORD *)(a3 + 92)
      && (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4) - *(_DWORD *)(a1 + 116) >= *(_DWORD *)(a2 + 444);
}
