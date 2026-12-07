/*
 * XREFs of MiFillGapPtes
 * Callers:
 *     <none>
 * Callees:
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiGetContainingPageTable
 *     MiIncreaseUsedPtesInPfn
 *     MiMakeValidPte
 *     MiPteInShadowRange
 *     MiSanitizeShadowPxe
 *     MiWritePteShadow
 */

__int64 __fastcall MiFillGapPtes(__int64 a1, unsigned __int64 *a2, int a3)
{
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  int v8; // r8d
  unsigned __int64 ValidPte; // rax
  unsigned __int64 v10; // rbx
  int v11; // ebp
  __int64 v12; // rcx
  int v13; // eax
  __int64 ContainingPageTable; // rax
  __int64 v15; // r11
  unsigned __int64 v16; // [rsp+30h] [rbp+8h] BYREF

  if ( (*a2 & 1) != 0 )
  {
    if ( a3 )
    {
      return (*a2 >> 7) & 1;
    }
  }
  else
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 8LL * a3);
    v7 = (unsigned __int64)a2;
    v8 = a3 != 0 ? -1476395004 : 536870913;
    if ( a3 )
    {
      v7 = 0LL;
    }
    ValidPte = MiMakeValidPte(v7, v6, v8);
    v10 = ValidPte;
    if ( (MiFlags & 0x2000000) == 0 && ((unsigned __int8)(1 << a3) & (unsigned __int8)byte_140E2DC49) != 0 )
    {
      v10 = ValidPte & 0xFFFFFFFFFFFFFFDFuLL;
    }
    v16 = v10;
    v11 = 0;
    if ( MiPteInShadowRange((unsigned __int64)a2) )
    {
      v13 = MiSanitizeShadowPxe(v12, (__int64)&v16);
      v10 = v16;
      v11 = v13;
    }
    if ( _bittest64(&MiFlags, 0x24u) && (v10 & 0x20) == 0 && (unsigned __int64)a2 >= 0xFFFFF6C000000000uLL )
    {
      MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)a2, v10, 128);
    }
    *a2 = v10;
    if ( v11 )
    {
      MiWritePteShadow((__int64)a2, v10);
    }
    ContainingPageTable = MiGetContainingPageTable((unsigned __int64)a2);
    MiIncreaseUsedPtesInPfn(48 * ContainingPageTable - 0x220000000000LL, 1);
    *(_QWORD *)(v15 + 24) = (*(_QWORD *)(v15 + 24) + 1LL) ^ (*(_QWORD *)(v15 + 24) ^ (*(_QWORD *)(v15 + 24) + 1LL)) & 0xC000000000000000uLL;
  }
  return 0LL;
}
