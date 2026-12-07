/*
 * XREFs of MiFaultGetFileExtents
 * Callers:
 *     MmAccessFault
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiAllocateFileExtents
 *     MiDereferenceControlArea
 *     MiFreeInPageSupportBlock
 *     MiGetSessionIdForVa
 *     MiGetSharedProtos
 *     MiReleaseFaultCharges
 *     MiReleaseFaultState
 *     MiRetainSubsection
 */

__int64 __fastcall MiFaultGetFileExtents(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rsi
  ULONG_PTR v4; // rdi
  __int64 v6; // r14
  unsigned int SessionIdForVa; // r15d
  unsigned int FileExtents; // ebx

  v2 = *(_QWORD *)(a2 + 208);
  v4 = *(_QWORD *)(a2 + 232);
  v6 = *(_QWORD *)v2;
  if ( (*(_DWORD *)(v2 + 32) & 0x20000) != 0 )
  {
    SessionIdForVa = MiGetSessionIdForVa(*(_QWORD *)(a2 + 224));
    v4 = *(_QWORD *)(v2 + 8) + 8 * ((__int64)(v4 - MiGetSharedProtos(v6, SessionIdForVa, v2)[9]) >> 3);
  }
  else
  {
    SessionIdForVa = 0;
  }
  MiRetainSubsection((__int64 *)v2);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v6 + 72));
  ++*(_QWORD *)(v6 + 40);
  ++*(_QWORD *)(v6 + 48);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v6 + 72));
  MiReleaseFaultState(a1 + 56, 0x11u, 0LL);
  FileExtents = MiAllocateFileExtents(v2, (__int64)(v4 - *(_QWORD *)(v2 + 8)) >> 3, v4, 1, 2, SessionIdForVa);
  MiFreeInPageSupportBlock((PSLIST_ENTRY)a2);
  MiDereferenceControlArea(v6);
  MiReleaseFaultCharges((ULONG_PTR *)v2);
  return FileExtents;
}
