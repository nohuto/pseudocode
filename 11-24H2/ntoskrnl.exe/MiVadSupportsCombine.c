/*
 * XREFs of MiVadSupportsCombine
 * Callers:
 *     MiCrcStillIntact
 * Callees:
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiVadSupportsPrivateCommit
 */

__int64 __fastcall MiVadSupportsCombine(__int64 a1, unsigned __int64 a2)
{
  __int64 Address; // rbx

  MiLockVadTree(1);
  Address = (__int64)MiLocateAddress(a2);
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[3].StaticBitmap[25] + 1);
  if ( !Address || MiVadPageSizes[(*(_DWORD *)(Address + 48) >> 19) & 3] == 16 )
  {
    return 0LL;
  }
  else
  {
    return Address & -(__int64)((unsigned int)MiVadSupportsPrivateCommit(Address) != 0);
  }
}
