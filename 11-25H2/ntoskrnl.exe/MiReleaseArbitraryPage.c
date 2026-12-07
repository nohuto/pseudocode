/*
 * XREFs of MiReleaseArbitraryPage
 * Callers:
 *     MiComputeCombineHash
 *     MiConvertStandbyToProto
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiSafeLockPage
 */

void __fastcall MiReleaseArbitraryPage(__int64 a1)
{
  __int64 v1; // rsi
  unsigned __int8 v3; // al
  unsigned __int64 v4; // rdi

  v1 = *(_QWORD *)(a1 + 48);
  v3 = MiSafeLockPage(0xAAAAAAAAAAAAAAABuLL * ((v1 + 0x220000000000LL) >> 4));
  *(_QWORD *)(a1 + 48) = 0LL;
  v4 = v3;
  **(_QWORD **)(a1 + 56) = CLFS_LSN_NULL_EXT;
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( v3 != 17 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v3 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
      }
      __writecr8(v4);
    }
  }
}
