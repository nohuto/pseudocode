/*
 * XREFs of MiDecrementLargeSubsections
 * Callers:
 *     MiCloneLargeFileOnlyVad
 *     MiDeletePartialCloneVads
 *     MiDeleteVad
 *     MiDereferenceDataSubsections
 *     MiIncrementLargeSubsections
 *     MiMapViewOfDataSection
 *     MiReferenceDataSubsections
 *     MiRemoveMappedPtes
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeShouldYieldProcessor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiBuildWakeList
 *     MiChargeLargeProtoSubsection
 *     MiDecrementShareCountEx
 *     MiLockLeafPage
 *     MiReleaseControlAreaWaiters
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiDecrementLargeSubsections(__int64 *a1, __int64 a2)
{
  __int64 v2; // r13
  __int64 v3; // rdi
  __int64 v4; // rbx
  LONG *v5; // rsi
  unsigned __int64 v6; // r15
  int v7; // ecx
  unsigned int v8; // r14d
  unsigned int v9; // ebp
  unsigned __int64 *v10; // r12
  unsigned __int64 v11; // rbx
  __int64 v12; // rdx
  unsigned __int8 CurrentIrql; // cl
  __int64 *v14; // rax

  v2 = *a1;
  v3 = (__int64)a1;
  v4 = a2;
  v5 = (LONG *)(*a1 + 72);
  v6 = ExAcquireSpinLockExclusive(v5);
  while ( 1 )
  {
    v7 = *(_DWORD *)(v3 + 108) - 1;
    *(_DWORD *)(v3 + 108) = v7;
    if ( v7 == 1 )
    {
      MiReleaseSpinLockExclusive(v5, 0x11u);
      v8 = *(_DWORD *)(v3 + 44);
      v9 = 0;
      v10 = *(unsigned __int64 **)(v3 + 8);
      if ( v8 )
      {
        do
        {
          v11 = MiLockLeafPage(v10, 0);
          MiDecrementShareCountEx(v11, 0LL);
          _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (++v9 & 0xF) == 0 && v9 != v8 && KeShouldYieldProcessor() )
          {
            if ( KiIrqlFlags )
            {
              LOBYTE(v12) = v6;
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
            }
            __writecr8(v6);
            CurrentIrql = KeGetCurrentIrql();
            __writecr8(2uLL);
            if ( KiIrqlFlags )
            {
              LOBYTE(v12) = 2;
              KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v12);
            }
          }
          ++v10;
        }
        while ( v9 < v8 );
        v4 = a2;
        v5 = (LONG *)(v2 + 72);
      }
      MiChargeLargeProtoSubsection(v3, 0);
      ExAcquireSpinLockExclusive(v5);
      --*(_DWORD *)(v3 + 108);
      v14 = MiBuildWakeList(v2, 512);
      MiReleaseControlAreaWaiters(v14);
    }
    if ( v3 == v4 )
    {
      break;
    }
    v3 = *(_QWORD *)(v3 + 16);
  }
  return MiReleaseSpinLockExclusive(v5, v6);
}
