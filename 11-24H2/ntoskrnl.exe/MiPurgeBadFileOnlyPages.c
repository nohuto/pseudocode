/*
 * XREFs of MiPurgeBadFileOnlyPages
 * Callers:
 *     MiDeleteExtentPfns
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAddLockedPageCharge
 *     MiDecrementModifiedWriteCount
 *     MiDecrementSubsection
 *     MiLockPageInline
 *     MiPfnReferenceCountIsZero
 *     MiPreventControlAreaDeletion
 *     MiPurgeFileOnlyPfn
 *     MiReleaseControlAreaWaiters
 *     MiReleaseSpinLockExclusive
 *     MiRemoveLockedPageCharge
 *     MiSetPfnTbFlushStamp
 *     MiUnlinkPageFromBadList
 *     MiUnlockPage
 */

__int64 MiPurgeBadFileOnlyPages()
{
  unsigned __int8 CurrentIrql; // bl
  ULONG_PTR v1; // r14
  __int64 v2; // rbp
  __int64 v3; // r15
  __int64 v4; // r13
  __int64 v5; // rdi
  KIRQL v6; // al
  unsigned __int8 v7; // bl
  __int64 *v8; // r12
  unsigned __int8 v9; // si
  int v10; // ebx
  KIRQL v11; // al
  unsigned __int8 v12; // dl
  __int64 *v14; // [rsp+60h] [rbp+8h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+68h] [rbp+10h] BYREF

  do
  {
    while ( 1 )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      ExAcquireSpinLockExclusiveAtDpcLevel(dword_140E3A920);
      v1 = qword_140E2D6E0;
      byte_140E2D782 = 0;
      if ( qword_140E2D6E0 == 0x3FFFFFFFFFLL )
      {
        v12 = CurrentIrql;
        return MiReleaseSpinLockExclusive(dword_140E3A920, v12);
      }
      v2 = 48 * qword_140E2D6E0 - 0x220000000000LL;
      if ( !_interlockedbittestandset64((volatile signed __int32 *)(v2 + 24), 0x3FuLL) )
      {
        break;
      }
      MiReleaseSpinLockExclusive(dword_140E3A920, CurrentIrql);
    }
    v3 = qword_140E2D6D0;
    MiUnlinkPageFromBadList(48 * v1 - 0x220000000000LL, 128);
    ExReleaseSpinLockExclusiveFromDpcLevel(dword_140E3A920);
    MiAddLockedPageCharge(48 * v1 - 0x220000000000LL, 1);
    v14 = 0LL;
    BugCheckParameter2 = 0LL;
    v4 = MiPreventControlAreaDeletion(48 * v1 - 0x220000000000LL, (__int64 *)&BugCheckParameter2, &v14);
    MiUnlockPage(48 * v1 - 0x220000000000LL, CurrentIrql);
    LODWORD(v5) = 0;
    if ( v4 )
    {
      if ( v14 )
      {
        MiReleaseControlAreaWaiters(v14);
      }
      MiPurgeFileOnlyPfn(48 * v1 - 0x220000000000LL);
      v5 = (*(_QWORD *)(v2 + 24) >> 62) & 1LL;
      if ( BugCheckParameter2 )
      {
        MiDecrementSubsection((__int64 *)BugCheckParameter2);
      }
      v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 72));
      *(_DWORD *)(v4 + 56) &= ~4u;
      v7 = v6;
      v14 = MiDecrementModifiedWriteCount(v4, (__int64 *)1);
      v8 = v14;
      MiReleaseSpinLockExclusive((_DWORD *)(v4 + 72), v7);
      if ( v8 )
      {
        MiReleaseControlAreaWaiters(v8);
      }
    }
    v9 = MiLockPageInline(48 * v1 - 0x220000000000LL);
    if ( (unsigned int)MiRemoveLockedPageCharge(48 * v1 - 0x220000000000LL) )
    {
      MiSetPfnTbFlushStamp(48 * v1 - 0x220000000000LL, 0LL, 1);
      MiPfnReferenceCountIsZero(48 * v1 - 0x220000000000LL, v1);
    }
    v10 = *(_DWORD *)(v2 + 32);
    MiUnlockPage(48 * v1 - 0x220000000000LL, v9);
  }
  while ( !(_WORD)v10 && (_DWORD)v5 || v3 != 1 );
  v11 = ExAcquireSpinLockExclusive(dword_140E3A920);
  if ( qword_140E2D6D0 )
  {
    byte_140E2D782 = 1;
  }
  v12 = v11;
  return MiReleaseSpinLockExclusive(dword_140E3A920, v12);
}
