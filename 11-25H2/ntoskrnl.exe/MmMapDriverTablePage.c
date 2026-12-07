/*
 * XREFs of MmMapDriverTablePage
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiGetAnyMultiplexedVm
 *     MiGetContainingPageTable
 *     MiIncreaseUsedPtes
 *     MiLockNestedPageTable
 *     MiLockWorkingSetSharedAtDpc
 *     MiMakeDemandZeroPte
 *     MiMakeValidPte
 *     MiSetPfnContainingFrame
 *     MiSetPfnModified
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiUpdatePageFileHighInPte
 */

__int64 __fastcall MmMapDriverTablePage(unsigned __int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // eax
  unsigned __int64 v7; // rdx
  char *AnyMultiplexedVm; // r12
  unsigned __int64 v9; // r14
  unsigned __int8 CurrentIrql; // r15
  __int64 v11; // rdi
  __int64 v12; // rsi
  __int64 ContainingPageTable; // rbx
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 DemandZeroPte; // rax
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r9
  int v19; // r8d
  ULONG_PTR ValidPte; // rax
  __int64 v21; // rcx
  ULONG_PTR v22; // rbx
  __int64 v23; // rdx
  __int64 result; // rax
  int v25; // [rsp+60h] [rbp+8h] BYREF
  __int64 v26; // [rsp+70h] [rbp+18h] BYREF
  int v27; // [rsp+78h] [rbp+20h]

  v26 = a3;
  v5 = 1;
  if ( a4 != 2 )
  {
    v5 = 3;
  }
  v27 = v5;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  v9 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(v7);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v7);
  }
  MiLockWorkingSetSharedAtDpc((__int64)AnyMultiplexedVm);
  MiLockNestedPageTable((__int64)AnyMultiplexedVm, ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v11 = MI_READ_PTE_LOCK_FREE(v9);
  v12 = 48 * a2 - 0x220000000000LL;
  LODWORD(v26) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v26);
    }
    while ( *(__int64 *)(v12 + 24) < 0 );
  }
  *(_QWORD *)(v12 + 24) &= ~0x4000000000000000uLL;
  MiSetPfnModified(48 * a2 - 0x220000000000LL, 1);
  ContainingPageTable = MiGetContainingPageTable(v9);
  MiSetPfnContainingFrame(48 * a2 - 0x220000000000LL, ContainingPageTable);
  v14 = 48 * ContainingPageTable - 0x220000000000LL;
  v25 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v25);
    }
    while ( *(__int64 *)(v14 + 24) < 0 );
  }
  *(_QWORD *)(v14 + 24) = (*(_QWORD *)(v14 + 24) + 1LL) ^ (*(_QWORD *)(v14 + 24) ^ (*(_QWORD *)(v14 + 24) + 1LL)) & 0xC000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v15 = *(_QWORD *)(v12 + 16);
  if ( qword_140E2DE00 && (v15 & 0x10) == 0 )
  {
    v15 &= ~qword_140E2DE00;
  }
  DemandZeroPte = MiMakeDemandZeroPte(v27, v15);
  *(_QWORD *)(v12 + 16) = DemandZeroPte;
  *(_QWORD *)(v12 + 16) = MiUpdatePageFileHighInPte(DemandZeroPte, HIDWORD(v17));
  *(_QWORD *)(v12 + 8) = v9;
  v27 = *(_DWORD *)(v12 + 32);
  LOWORD(v27) = v27 + 1;
  *(_DWORD *)(v12 + 32) = v27;
  _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), v18);
  ValidPte = MiMakeValidPte(v9, a2, v19 | 0x20000000u);
  v22 = ValidPte;
  if ( _bittest64(&MiFlags, 0x24u) )
  {
    if ( (ValidPte & 0x20) == 0 )
    {
      v21 = 0x4000000000LL;
      if ( v9 >= 0xFFFFF6C000000000uLL )
      {
        MiCheckLinearProtectedPteAccessedBit(v9, ValidPte, 128);
      }
    }
  }
  *(_QWORD *)v9 = v22;
  if ( !v11 )
  {
    MiIncreaseUsedPtes(v21, ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u, 2);
  }
  MiUnlockPageTable((__int64)AnyMultiplexedVm, ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, 0x11u);
  if ( KiIrqlFlags )
  {
    LOBYTE(v23) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v23);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
