/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAXXZ @ 0x18021ECBC
 * Callers:
 *     ??1CAssocListBase@@MEAA@XZ @ 0x1801D7404 (--1CAssocListBase@@MEAA@XZ.c)
 *     ??1?$CLocalSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@@@QEAA@XZ @ 0x18021ECA4 (--1-$CLocalSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@@@QEAA@XZ.c)
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x18048D5C8 (-_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801918CC (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??_GASSOC_ELEMENT@CAssocListBase@@QEAAPEAXI@Z @ 0x18048C438 (--_GASSOC_ELEMENT@CAssocListBase@@QEAAPEAXI@Z.c)
 */

_BOOL8 __fastcall CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll(
        __int64 a1,
        unsigned int a2)
{
  unsigned __int64 *v2; // rdi
  unsigned __int64 v4; // rbp
  __int64 v5; // rsi
  _BOOL8 result; // rax

  v2 = (unsigned __int64 *)(a1 + 8);
  if ( *(_QWORD *)a1 )
  {
    v4 = 0LL;
    if ( *v2 )
    {
      v5 = 0LL;
      do
      {
        CAssocListBase::ASSOC_ELEMENT::`scalar deleting destructor'(
          (CAssocListBase::ASSOC_ELEMENT *)(v5 + *(_QWORD *)a1),
          a2);
        ++v4;
        v5 += 16LL;
      }
      while ( v4 < *v2 );
    }
    result = CTContainer_PolicyLocalMem::DestroyMem(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *v2 = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
