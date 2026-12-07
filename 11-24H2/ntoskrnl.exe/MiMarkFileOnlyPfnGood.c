/*
 * XREFs of MiMarkFileOnlyPfnGood
 * Callers:
 *     MiUnlinkBadPages
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiPfnReferenceCountIsZero
 *     MiUnlinkPageFromBadList
 */

void __fastcall MiMarkFileOnlyPfnGood(ULONG_PTR a1)
{
  int v2; // [rsp+30h] [rbp+8h]

  if ( (*(_BYTE *)(a1 + 35) & 0x10) != 0
    && !(unsigned __int16)*(_DWORD *)(a1 + 32)
    && ((*(_BYTE *)(a1 + 34) & 7) != 5 || *(__int64 *)(a1 + 40) < 0 || *(_QWORD *)(a1 + 8) || *(_QWORD *)(a1 + 16)) )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel(dword_140E3A920);
    MiUnlinkPageFromBadList(a1, 128);
    ExReleaseSpinLockExclusiveFromDpcLevel(dword_140E3A920);
    v2 = *(_DWORD *)(a1 + 32);
    HIBYTE(v2) &= ~0x10u;
    *(_DWORD *)(a1 + 32) = v2;
    MiPfnReferenceCountIsZero(a1, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4));
  }
}
