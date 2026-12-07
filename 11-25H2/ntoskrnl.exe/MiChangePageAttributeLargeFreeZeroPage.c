/*
 * XREFs of MiChangePageAttributeLargeFreeZeroPage
 * Callers:
 *     MiCoalesceFreeLargePages
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiChangePageAttribute
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPossiblyBadPage
 *     MiLargePfnPromoteCandidate
 *     MiPageToNode
 *     MiSafeLockPageAtDpc
 *     MiUnlinkFreeOrZeroedPage
 *     MiUpdatePageMoveInProgressInternal
 */

__int64 __fastcall MiChangePageAttributeLargeFreeZeroPage(unsigned __int64 a1, int a2, int a3, unsigned __int8 a4)
{
  unsigned __int64 v4; // r14
  int v6; // esi
  ULONG_PTR v8; // rdi
  unsigned __int8 CurrentIrql; // cl
  __int64 v10; // rdx
  __int64 v11; // rbp
  unsigned int v12; // esi
  __int64 v14; // r12
  int v15; // r15d
  int v16; // [rsp+68h] [rbp+20h] BYREF

  v4 = a4;
  v6 = a2;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4);
  if ( a4 < 2u )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
    }
  }
  if ( MiSafeLockPageAtDpc(v8) == 17 )
  {
    goto LABEL_14;
  }
  v11 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
  if ( !MiLargePfnPromoteCandidate(v11, a1, v6) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_14:
    v12 = 0;
    goto LABEL_8;
  }
  if ( (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 32)) >> 6 == a3 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v12 = 1;
  }
  else
  {
    v12 = 1;
    v14 = *(_QWORD *)(v11 + 16) + 57216LL * (unsigned int)MiPageToNode(v8);
    MiUpdatePageMoveInProgressInternal(v14, 1u, 1, 0);
    MiUnlinkFreeOrZeroedPage(v8, 0LL, 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiChangePageAttribute(a1, a3, 16LL);
    v15 = ((*(_QWORD *)(a1 + 16) & 0x3E0LL) != 0) + 1;
    v16 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v16);
      }
      while ( *(__int64 *)(a1 + 24) < 0 );
    }
    if ( (*(_QWORD *)(a1 + 40) & 0x20000000000LL) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiInsertPossiblyBadPage(v8, v15);
    }
    else
    {
      MiInsertPageInFreeOrZeroedList(v8);
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    MiUpdatePageMoveInProgressInternal(v14, 1u, 0, 0);
  }
LABEL_8:
  if ( (unsigned __int8)v4 < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v10) = v4;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
    }
    __writecr8(v4);
  }
  return v12;
}
