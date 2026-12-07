/*
 * XREFs of IvtFlushDomainTb
 * Callers:
 *     <none>
 * Callees:
 *     HalpAcquireHighLevelLock
 *     HalpReleaseHighLevelLock
 *     IvtFlushTbInternal
 */

void __fastcall IvtFlushDomainTb(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  *(_BYTE *)(a2 + 96) = HalpAcquireHighLevelLock((PKSPIN_LOCK)(a2 + 88));
  IvtFlushTbInternal(a1, 0LL, 0, a2, 1, 0LL, (_QWORD *)(a2 + 56), a4, a5);
  HalpReleaseHighLevelLock((volatile signed __int64 *)(a2 + 88), *(_BYTE *)(a2 + 96));
}
