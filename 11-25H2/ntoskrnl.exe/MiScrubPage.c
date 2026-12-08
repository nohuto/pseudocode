/*
 * XREFs of MiScrubPage
 * Callers:
 *     MiScrubLargeMappedPage
 *     MiScrubLargePage
 *     MiScrubNode
 * Callees:
 *     KeCopyPage
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiGetUltraMapping
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     RtlScrubMemory
 */

__int64 __fastcall MiScrubPage(__int64 a1, __int64 a2, unsigned __int64 a3, char a4)
{
  unsigned __int64 UltraMapping; // r14
  ULONG_PTR *v9; // rsi
  int ProtectionPfnCompatible; // eax
  __int64 v11; // rdx
  ULONG_PTR ValidPte; // rax
  ULONG_PTR v13; // rbx
  __int64 v14; // rbx
  unsigned int v15; // r12d

  if ( a3 )
  {
    UltraMapping = a3;
    v9 = 0LL;
  }
  else
  {
    UltraMapping = MiGetUltraMapping(a1 + 144, 3, 1LL, 2 * (a4 & 2u));
    v9 = (ULONG_PTR *)(((UltraMapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(4, a2);
    ValidPte = MiMakeValidPte(
                 (unsigned __int64)v9,
                 0xAAAAAAAAAAAAAAABuLL * ((v11 + 0x220000000000LL) >> 4),
                 ProtectionPfnCompatible | 0xA0000000);
    v13 = ValidPte;
    if ( _bittest64(&MiFlags, 0x24u) && (ValidPte & 0x20) == 0 && (unsigned __int64)v9 >= 0xFFFFF6C000000000uLL )
    {
      MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v9, ValidPte, 128);
    }
    *v9 = v13;
  }
  if ( (a4 & 1) != 0 )
  {
    v14 = *(_QWORD *)(a1 + 176);
    KeCopyPage(v14, UltraMapping);
  }
  else
  {
    v14 = 0LL;
  }
  v15 = RtlScrubMemory(UltraMapping);
  if ( v14 )
  {
    KeCopyPage(UltraMapping, v14);
  }
  if ( !a3 )
  {
    *v9 = CLFS_LSN_NULL_EXT;
  }
  ++*(_QWORD *)(a1 + 184);
  return v15;
}
