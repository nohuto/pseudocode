/*
 * XREFs of AllocCodePageHashTable @ 0x1800110B0
 * Callers:
 *     MultiByteToWideChar @ 0x18000F260 (MultiByteToWideChar.c)
 *     GET_CP_HASH_NODE @ 0x1800277B0 (GET_CP_HASH_NODE.c)
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 *     IsDBCSLeadByteEx @ 0x1800394A0 (IsDBCSLeadByteEx.c)
 *     GetMacCodePage @ 0x180039A80 (GetMacCodePage.c)
 *     IsCPHashNodeLoaded @ 0x18007F8F8 (IsCPHashNodeLoaded.c)
 * Callees:
 *     <none>
 */

PVOID AllocCodePageHashTable()
{
  PVOID Heap; // rbx

  Heap = 0LL;
  if ( !BasepIsSecureProcess )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    Heap = TblPtrs;
    if ( !TblPtrs )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x628uLL);
      TblPtrs = Heap;
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return Heap;
}
