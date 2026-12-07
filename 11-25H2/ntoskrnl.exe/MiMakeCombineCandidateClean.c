/*
 * XREFs of MiMakeCombineCandidateClean
 * Callers:
 *     MiCrcStillIntact
 *     MiSharePages
 * Callees:
 *     MiCaptureWriteWatchDirtyBit
 *     MiLockPageAndSetDirty
 *     MiWriteValidPteNewProtection
 */

void __fastcall MiMakeCombineCandidateClean(ULONG_PTR a1, __int64 a2)
{
  __int64 v4; // rbx

  v4 = (*(_QWORD *)a1 >> 12) & 0xFFFFFFFFFFLL;
  MiWriteValidPteNewProtection(a1, *(_QWORD *)a1 & 0xFFFFFFFFFFFFFFBDuLL);
  MiLockPageAndSetDirty(48 * v4 - 0x220000000000LL, 1);
  if ( a2 )
  {
    if ( (*(_DWORD *)(a2 + 48) & 0x600000) == 0x600000 )
    {
      MiCaptureWriteWatchDirtyBit(
        (__int64)KeGetCurrentThread()->ApcState.Process,
        (__int64)(a1 << 25) >> 16,
        (struct _LIST_ENTRY *)a2);
    }
  }
}
