/*
 * XREFs of MiZeroAndFlushGoodCitizen
 * Callers:
 *     MiClearMappingAndDereferenceIoSpace
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiReduceShareCount
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 */

char __fastcall MiZeroAndFlushGoodCitizen(__int64 a1, _QWORD *a2, char a3, unsigned int a4, int a5)
{
  __int64 v5; // r14
  unsigned __int64 v9; // rbx
  unsigned int v10; // esi
  __int64 v11; // rdx
  char result; // al

  v5 = a4;
  if ( a4 )
  {
    v9 = 48 * ((*a2 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    v10 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v10 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v10);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v9 + 24) < 0 );
    }
    MiReduceShareCount(v9, v5);
    _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  MiUnlockPageTable(a1, (unsigned __int64)a2);
  LOBYTE(v11) = a3;
  result = MiUnlockWorkingSetShared(a1, v11);
  if ( a5 )
  {
    if ( a3 == 17 )
    {
      return MiLockWorkingSetSharedAtDpc(a1);
    }
    else
    {
      return MiLockWorkingSetShared(a1);
    }
  }
  return result;
}
