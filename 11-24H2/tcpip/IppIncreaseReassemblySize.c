/*
 * XREFs of IppIncreaseReassemblySize @ 0x1401042CC
 * Callers:
 *     Ipv4pReceiveFragment @ 0x1400FB498 (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x140107328 (Ipv6pReceiveFragment.c)
 *     IppCreateAndInsertFragmentIntoGroup @ 0x140127A28 (IppCreateAndInsertFragmentIntoGroup.c)
 * Callees:
 *     <none>
 */

void __fastcall IppIncreaseReassemblySize(__int64 a1, __int64 a2, int a3, int a4)
{
  *(_DWORD *)(a2 + 72) += a3;
  *(_DWORD *)(a2 + 80) += a4;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 96));
  *(_DWORD *)(a1 + 104) += a3;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 96));
}
