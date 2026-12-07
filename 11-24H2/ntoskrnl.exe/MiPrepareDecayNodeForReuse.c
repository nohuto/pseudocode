/*
 * XREFs of MiPrepareDecayNodeForReuse
 * Callers:
 *     MiCreateDecayPfn
 * Callees:
 *     MiSwizzleInvalidPte
 *     MiUnlinkPageFromListEx
 */

__int64 __fastcall MiPrepareDecayNodeForReuse(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  ULONG_PTR v4; // r9
  __int64 v5; // r10
  signed __int64 v6; // rdx
  signed __int64 i; // rax

  v3 = MiSwizzleInvalidPte(((a1 & 0xFFFFFFFFFFLL) << 12) | 0x880, a2, a3, 48 * a1 - 0x220000000000LL);
  *(_QWORD *)(v4 + 16) = v3;
  v6 = *(_QWORD *)(v4 + 40);
  for ( i = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v4 + 40),
              v5 ^ (v5 ^ v6) & 0xFFFFFF0000000000uLL,
              v6);
        v6 != i;
        i = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v4 + 40),
              v5 ^ (v5 ^ i) & 0xFFFFFF0000000000uLL,
              i) )
  {
    v6 = i;
  }
  return MiUnlinkPageFromListEx(v4, 0);
}
