/*
 * XREFs of MiInitializePfnForOtherProcess
 * Callers:
 *     MiAllocateTopLevelPage
 *     MiDemoteValidLargePageOneLevel
 *     MiDuplicateCloneLeaf
 *     MiInitializeShadowPageTable
 *     MiInitializeSystemPageTable
 *     MiMakeOutswappedPageResident
 *     MiMapPageFileHash
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiIncreaseUsedPtes
 *     MiMakeDemandZeroPte
 *     MiSetPfnContainingFrame
 *     MiSetPfnModified
 */

signed __int64 __fastcall MiInitializePfnForOtherProcess(__int64 a1, unsigned __int64 a2, __int64 a3, __int16 a4)
{
  __int16 v4; // r14
  __int64 v7; // rbx
  unsigned __int8 CurrentIrql; // di
  unsigned int v9; // ebp
  __int64 v10; // rax
  signed __int64 result; // rax
  __int64 v12; // rbx
  unsigned int v13; // ebp
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  int v18; // [rsp+68h] [rbp+20h]
  int v19; // [rsp+68h] [rbp+20h]

  v4 = a4;
  v7 = 48 * a1 - 0x220000000000LL;
  if ( (a4 & 0x10) != 0 )
  {
    CurrentIrql = 17;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
  }
  v9 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v9 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v9);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v7 + 24) < 0 );
  }
  *(_QWORD *)(v7 + 8) = a2;
  *(_QWORD *)(v7 + 24) &= 0xC7FFFFFFFFFFFFFFuLL;
  *(_QWORD *)(v7 + 16) = MiMakeDemandZeroPte(4);
  HIWORD(v18) = HIWORD(*(_DWORD *)(v7 + 32));
  LOWORD(v18) = 1;
  *(_DWORD *)(v7 + 32) = v18;
  v10 = *(_QWORD *)(v7 + 24);
  if ( (v4 & 0x80u) != 0 )
  {
    *(_QWORD *)(v7 + 24) = (v10 + 1) ^ (v10 ^ (v10 + 1)) & 0xC000000000000000uLL;
  }
  else
  {
    *(_QWORD *)(v7 + 24) = v10 & 0xC000000000000000uLL | 1;
  }
  MiSetPfnModified(v7, 1);
  if ( (v4 & 0x200) != 0 )
  {
    v19 = *(_DWORD *)(v7 + 32);
    BYTE2(v19) = BYTE2(v19) & 0xF8 | 6;
    *(_DWORD *)(v7 + 32) = v19;
  }
  result = MiSetPfnContainingFrame(v7, a3);
  if ( a3 == a1 && (v4 & 0x800) == 0 )
  {
    result = *(_QWORD *)(v7 + 24);
    *(_QWORD *)(v7 + 24) = (result + 1) ^ (result ^ (result + 1)) & 0xC000000000000000uLL;
    v4 |= 0x800u;
  }
  *(_DWORD *)(v7 + 36) = 0;
  _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (v4 & 0x800) == 0 )
  {
    v12 = 48 * a3 - 0x220000000000LL;
    v13 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v13 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v13);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v12 + 24) < 0 );
    }
    v14 = *(_QWORD *)(v12 + 24);
    v15 = v14 + 1;
    v16 = v14 ^ (v14 + 1);
    result = 0xC000000000000000uLL;
    *(_QWORD *)(v12 + 24) = v15 ^ v16 & 0xC000000000000000uLL;
    if ( (v4 & 0x1000) != 0 )
    {
      result = MiIncreaseUsedPtes(v15, ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u, 1);
    }
    _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( CurrentIrql != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
