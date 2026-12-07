/*
 * XREFs of MiDeleteSegmentPages
 * Callers:
 *     MiInitializeImageExtents
 *     MiSegmentDelete
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     MiDeleteFileExtentList
 *     MiDeleteSubsectionPages
 *     MiGetCommittedPages
 *     MiReleaseSpinLockExclusive
 *     MiReturnCommit
 *     MiReturnResident
 */

void __fastcall MiDeleteSegmentPages(_QWORD *a1)
{
  BOOL v1; // esi
  __int64 v2; // r14
  __int64 v4; // rbp
  _QWORD *v5; // rbx
  __int16 v6; // r15
  unsigned __int64 v7; // rsi
  LONG *v8; // rcx
  __int64 v9; // rdx
  __int64 CommittedPages; // rax
  __int64 v11; // rbx
  _DWORD *v12; // rcx
  int v13; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v2 = 0LL;
  v4 = *((_QWORD *)qword_140E30108 + (*((_WORD *)a1 + 30) & 0x3FF));
  if ( a1[8] )
  {
    v1 = (a1[7] & 0x20) == 0;
  }
  v5 = a1 + 16;
  v6 = *(_WORD *)(*a1 + 12LL);
  while ( v5 )
  {
    v2 += MiDeleteSubsectionPages((ULONG_PTR)v5);
    if ( v1 )
    {
      if ( *(_QWORD *)(*v5 + 64LL) )
      {
        if ( (*(_BYTE *)(*v5 + 62LL) & 0xC) == 8 )
        {
          v12 = (_DWORD *)v5[14];
          if ( v12 )
          {
            MiDeleteFileExtentList(v12);
            v5[14] = 0LL;
          }
        }
      }
    }
    v5 = (_QWORD *)v5[2];
  }
  v13 = 0;
  v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)a1 + 18);
  while ( 1 )
  {
    v8 = (LONG *)(a1 + 9);
    if ( !a1[4] )
    {
      break;
    }
    MiReleaseSpinLockExclusive(v8, v7);
    KeYieldProcessorEx(&v13);
    ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)a1 + 18);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(v8);
  if ( (_BYTE)v7 != 17 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v9) = v7;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
    }
    __writecr8(v7);
  }
  CommittedPages = MiGetCommittedPages(a1);
  v11 = CommittedPages;
  if ( CommittedPages )
  {
    if ( (v6 & 0x400) != 0 )
    {
      MiReturnResident(v4, CommittedPages - v2);
    }
    MiReturnCommit(v4, v11 - v2, 0);
    _InterlockedAdd64((volatile signed __int64 *)(v4 + 19640), -v11);
  }
}
