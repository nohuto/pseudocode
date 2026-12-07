/*
 * XREFs of MiConfirmCombinePageContents
 * Callers:
 *     MiCombineWithExisting
 *     MiCombineWithStandbyExisting
 * Callees:
 *     MiComparePages
 *     MiIsPageOnBadList
 *     MiStandbyPageContentsIntact
 */

_BOOL8 __fastcall MiConfirmCombinePageContents(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // r9

  return (*(_DWORD *)(48 * a2 - 0x220000000000LL + 32) & 0x40000000) == 0
      && !MiIsPageOnBadList(48 * a2 - 0x220000000000LL)
      && v3 == *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v4 + 40) >> 43) & 0x3FFLL))
      && (unsigned int)MiStandbyPageContentsIntact(v4)
      && MiComparePages(*(_QWORD *)(a1 + 96) + 4096LL, *(_QWORD *)(a1 + 96));
}
