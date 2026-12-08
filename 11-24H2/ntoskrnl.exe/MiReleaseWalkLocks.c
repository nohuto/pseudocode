/*
 * XREFs of MiReleaseWalkLocks
 * Callers:
 *     MiCombineWorkingSetTail
 *     MiDeleteEmptyPageTableTail
 *     MiDeleteVaDirect
 *     MiProtectDriverSectionPte
 *     MiQueryVpabAccessedState
 *     MiReacquireHigherPageTableLock
 *     MiUnlockPhysicalPageByVa
 *     MiWalkPageTablesRecursively
 *     MiYieldPageTableWalk
 * Callees:
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 */

void __fastcall MiReleaseWalkLocks(__int64 a1)
{
  unsigned __int64 v1; // rdx
  _MMSUPPORT_FULL *v3; // rdi
  unsigned __int8 v4; // dl
  unsigned __int64 v5; // rcx
  struct _KPRCB *CurrentPrcb; // rdx
  char v7; // al
  __int64 v8; // rcx

  v1 = *(_QWORD *)(a1 + 56);
  v3 = *(_MMSUPPORT_FULL **)(a1 + 32);
  if ( !v1 )
  {
    goto LABEL_2;
  }
  if ( (*(_DWORD *)a1 & 0x1000) != 0 )
  {
    if ( v1 == 0xFFFFF6FB7DBEDF68uLL )
    {
LABEL_7:
      *(_QWORD *)(a1 + 56) = 0LL;
      goto LABEL_2;
    }
  }
  else if ( v1 == 0xFFFFF6FB7DBEDF68uLL )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v7 = v3->Instance.Flags.EntireFlags & 0xF;
    if ( v7 )
    {
      if ( v7 == 7 )
      {
        v8 = 1LL;
      }
      else
      {
        v8 = 3LL;
        if ( v7 == 5 )
        {
          v8 = 0LL;
        }
      }
    }
    else
    {
      v8 = 2LL;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[v8]);
    *(_QWORD *)(a1 + 56) = 0LL;
    goto LABEL_2;
  }
  if ( (v3->Instance.Flags.EntireFlags & 0xF) != 0
    || v1 < 0xFFFFF6FB7DBED000uLL
    || v1 > 0xFFFFF6FB7DBEDFFFuLL
    || (v5 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) == 0 )
  {
    if ( (v3->Instance.Flags.EntireFlags & 0xF) == 0 || v1 < 0xFFFFF6FB7DBED000uLL || v1 > 0xFFFFF6FB7DBEDFFFuLL )
    {
      _InterlockedAnd64((volatile signed __int64 *)v1, 0xCFFFFFFFFFFFFFFFuLL);
      goto LABEL_7;
    }
    _InterlockedAnd(
      &dword_140E2F22C[(unsigned __int64)(2 * (unsigned int)((__int64)(v1 + 0x90482413000LL) >> 3)) >> 5],
      ~(2 << ((2 * ((__int64)(v1 + 0x90482413000LL) >> 3)) & 0x1F)) & ~(1 << ((2 * ((__int64)(v1 + 0x90482413000LL) >> 3)) & 0x1F)));
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  else
  {
    ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v5 + 4 * ((v1 >> 3) & 0x1FF)));
    *(_QWORD *)(a1 + 56) = 0LL;
  }
LABEL_2:
  v4 = *(_BYTE *)(a1 + 9);
  if ( (*(_DWORD *)a1 & 4) != 0 )
  {
    MiUnlockWorkingSetShared((__int64)v3, v4);
  }
  else
  {
    MiUnlockWorkingSetExclusive(v3, v4);
  }
  *(_DWORD *)(a1 + 4) |= 1u;
}
