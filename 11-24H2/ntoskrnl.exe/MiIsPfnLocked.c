/*
 * XREFs of MiIsPfnLocked
 * Callers:
 *     MiDecommitFreePagesTail
 *     MmIsMdlPageLocked
 * Callees:
 *     MiPfnIsNonPagedPool
 */

_BOOL8 __fastcall MiIsPfnLocked(__int64 a1)
{
  int v1; // edx

  v1 = *(_DWORD *)(a1 + 32);
  return (unsigned __int16)v1 > (*(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFuLL)
      || (unsigned __int16)v1 > 1u
      || (*(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFELL
      || ((*(_QWORD *)(a1 + 40) >> 60) & 7) == 1
      || (*(_QWORD *)a1 & 1) == 0
      || (unsigned int)MiPfnIsNonPagedPool(a1) != 0;
}
