/*
 * XREFs of MiIsVadLargePrivate
 * Callers:
 *     MiAllocateChildVads
 *     MiBuildForkPte
 *     MiCheckProtoAccess
 *     MiCheckUserVirtualAddress
 *     MiCheckVirtualAddress
 *     MiCloneVads
 *     MiDeletePartialCloneVads
 *     MiDeleteVad
 *     MiMapChildLargePageVads
 *     MiPrefetchJumpVad
 *     MiRemoveVad
 *     MiScrubProcessLargePage
 *     MiZeroFault
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiIsVadLargePrivate(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 48);
  return (v1 & 0x200000) != 0 && ((v1 & 0x800000) != 0 || (v1 & 0x180000u) >= 0x100000)
      || (v1 & 0x70) == 0x20 && (*(_DWORD *)(a1 + 64) & 1) != 0;
}
