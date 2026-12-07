/*
 * XREFs of MiLockProtoPoolPageForce
 * Callers:
 *     MiDeletePerSessionProtos
 *     MiEliminateStaleExtents
 *     MiEnableLargeSubsection
 *     MiFillFileOnlyProtoAsBad
 *     MiInitializeDynamicPfns
 *     MiInitializeImageProtos
 *     MiInitializeNewImageSectionProtos
 *     MiMakeImageReadOnly
 *     MiPfPutPagesInTransition
 *     MmCheckCachedPageStates
 *     MmCopyToCachedPage
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiIsPfnCommitNotCharged
 *     MiLockOwnedProtoPage
 *     MiReturnCommit
 *     MiSafeLockPage
 *     MiUnlockPage
 *     MmAccessFault
 */

__int64 __fastcall MiLockProtoPoolPageForce(ULONG_PTR BugCheckParameter1, unsigned __int8 *a2)
{
  unsigned __int64 *v4; // r15
  int v5; // r12d
  unsigned __int64 v6; // rbx
  ULONG_PTR v7; // rbx
  __int64 v8; // rdi
  unsigned __int8 v9; // si
  unsigned __int64 v10; // rax
  int v11; // ecx
  __int64 v12; // rax
  int v13; // eax
  unsigned int v15; // ebp
  char v16; // bp
  ULONG *v17; // rbx
  struct _KPRCB *CurrentPrcb; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v20; // ett

  v4 = (unsigned __int64 *)(((BugCheckParameter1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v5 = 0;
LABEL_2:
  if ( a2 )
  {
    *a2 = 17;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      do
      {
        v6 = *v4;
        if ( (*v4 & 1) == 0 || (v6 & 0x200) != 0 )
        {
          goto LABEL_13;
        }
        v7 = (v6 >> 12) & 0xFFFFFFFFFFLL;
      }
      while ( v7 > qword_140E2DE60 || (*(_QWORD *)(48 * v7 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) == 0 );
      v8 = 48 * v7 - 0x220000000000LL;
      if ( !a2 )
      {
        break;
      }
      v9 = MiSafeLockPage(v7);
      if ( v9 != 17 )
      {
        goto LABEL_10;
      }
    }
    v9 = 17;
    v15 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v15 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v15);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v8 + 24) < 0 );
    }
LABEL_10:
    v10 = *v4;
    if ( (*v4 & 1) == 0 || (v10 & 0x200) != 0 )
    {
      if ( v9 == 17 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      else
      {
        MiUnlockPage(v8, v9);
      }
LABEL_13:
      MmAccessFault(2uLL, BugCheckParameter1);
      goto LABEL_2;
    }
    if ( v7 == ((v10 >> 12) & 0xFFFFFFFFFFLL) )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v9 <= 1u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
      }
      __writecr8(v9);
    }
  }
  if ( (*(_QWORD *)(v8 + 40) & 0x10000000000LL) != 0 || _bittest64((const signed __int64 *)(v8 + 40), 0x35u) )
  {
    goto LABEL_23;
  }
  v11 = *(_DWORD *)(v8 + 32);
  v12 = *(_QWORD *)(v8 + 24) & 0x3FFFFFFFFFFFFFFFLL;
  if ( (_WORD)v11 )
  {
    if ( (_WORD)v11 == 1 )
    {
      if ( v12 || (*(_BYTE *)(v8 + 34) & 8) != 0 )
      {
        v5 = 1;
      }
      if ( !v5 )
      {
        goto LABEL_23;
      }
    }
    else if ( (_WORD)v11 != 2 || !v12 || (*(_BYTE *)(v8 + 34) & 8) == 0 )
    {
      goto LABEL_23;
    }
  }
  v16 = 0;
  if ( *(__int64 *)(v8 + 40) < 0 && (*(_DWORD *)(v8 + 16) & 0x400LL) != 0 || (unsigned int)MiIsPfnCommitNotCharged(v8) )
  {
    v16 = 1;
    v17 = (ULONG *)*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL));
    if ( (unsigned int)MiChargeCommit((__int64)v17, 1uLL, 4) )
    {
      goto LABEL_53;
    }
  }
  else
  {
    v17 = (ULONG *)*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL));
LABEL_53:
    if ( v17 == &MiSystemPartition )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
      while ( (unsigned int)(CachedResidentAvailable - 1) <= 0xFFFFFFFD )
      {
        v20 = CachedResidentAvailable;
        CachedResidentAvailable = _InterlockedCompareExchange(
                                    (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                    CachedResidentAvailable - 1,
                                    CachedResidentAvailable);
        if ( v20 == CachedResidentAvailable )
        {
          goto LABEL_23;
        }
      }
    }
    if ( (unsigned int)MiChargePartitionResidentAvailable((__int64)v17, 1uLL, 0xFFFFFFFFLL) )
    {
LABEL_23:
      v13 = *(_DWORD *)(v8 + 32);
      LOWORD(v13) = v13 + 1;
      *(_DWORD *)(v8 + 32) = v13;
    }
    else if ( v16 )
    {
      MiReturnCommit((__int64)v17, 1uLL, 0);
    }
  }
  if ( v9 != 17 )
  {
    *a2 = v9;
  }
  MiLockOwnedProtoPage(v8);
  return v8;
}
