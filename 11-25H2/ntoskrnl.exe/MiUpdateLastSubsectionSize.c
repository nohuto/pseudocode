/*
 * XREFs of MiUpdateLastSubsectionSize
 * Callers:
 *     MmExtendSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiGetSubsectionCharges
 *     MiGetSubsectionHoldingCrossPartitionReferences
 *     MiReleaseSpinLockExclusive
 *     MiReturnCrossPartitionSectionCharges
 */

__int64 __fastcall MiUpdateLastSubsectionSize(__int64 a1, _QWORD *a2, unsigned int a3)
{
  _WORD *v3; // r15
  unsigned __int64 v5; // rsi
  int v7; // ebx
  LONG *v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 SubsectionHoldingCrossPartitionReferences; // rax
  int v12; // r9d
  __int64 v13; // r10
  __int16 v14; // r9
  __int64 v15; // rax
  __int64 result; // rax

  v3 = *(_WORD **)a1;
  v5 = a3;
  v7 = 0;
  v8 = (LONG *)(*(_QWORD *)a1 + 72LL);
  while ( 1 )
  {
    LOBYTE(v10) = ExAcquireSpinLockExclusive(v8);
    if ( !(_DWORD)v5 )
    {
      break;
    }
    SubsectionHoldingCrossPartitionReferences = MiGetSubsectionHoldingCrossPartitionReferences(a1, v9, v10, 2LL);
    if ( (*(_DWORD *)(MiGetSubsectionHoldingCrossPartitionReferences(SubsectionHoldingCrossPartitionReferences) + 48) & 0x3FFFFFFF) == 0 )
    {
      if ( v7 == 1 )
      {
        v7 = v12;
      }
LABEL_6:
      *(_DWORD *)(a1 + 52) ^= (*(_DWORD *)(a1 + 52) ^ (*(_DWORD *)(a1 + 52) - v5)) & 0x3FFFFFFF;
      break;
    }
    if ( v7 )
    {
      goto LABEL_6;
    }
    MiReleaseSpinLockExclusive(v8, v10);
    result = MiGetSubsectionCharges(a1, v5);
    if ( (int)result < 0 )
    {
      return result;
    }
    v7 = 1;
  }
  *(_DWORD *)(a1 + 40) = (*a2 >> 12) - *(_DWORD *)(a1 + 36);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 32) & 0xFFFFF | (*(_DWORD *)a2 << 20);
  MiReleaseSpinLockExclusive(v8, v10);
  if ( (_DWORD)v5 )
  {
    v13 = *(_QWORD *)v3;
    _InterlockedExchange64(
      (volatile __int64 *)(*(_QWORD *)v3 + 24LL),
      _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)v3 + 24LL), -1LL, -1LL) + (v5 << 12));
    v14 = *(_WORD *)(v13 + 12);
    v15 = *(unsigned int *)(v13 + 8);
    *(_DWORD *)(v13 + 8) = v5 + v15;
    *(_WORD *)(v13 + 12) = v14 ^ (v14 ^ ((v5 + (v15 | ((unsigned __int64)(v14 & 0x3FF) << 32))) >> 32)) & 0x3FF;
    if ( v7 == 2 )
    {
      MiReturnCrossPartitionSectionCharges(*((_QWORD *)qword_140E30208 + (v3[30] & 0x3FF)), 1, v5);
    }
  }
  return 0LL;
}
