/*
 * XREFs of MiLockLeafPage
 * Callers:
 *     MiActOnPte
 *     MiCombineWithExisting
 *     MiDecrementLargeSubsections
 *     MiDeletePerSessionProtos
 *     MiDeleteSectionCluster
 *     MiEliminateStaleExtents
 *     MiEnableLargeSubsection
 *     MiFillFileOnlyProtoAsBad
 *     MiGetWorkingSetInfoList
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiInitializeNewImageSectionProtos
 *     MiMakeImageReadOnly
 *     MiPfPutPagesInTransition
 *     MiPurgeFileOnlyPfn
 *     MiReplacePageOfProtoPool
 *     MiReservePageFileSpaceForPage
 *     MiResolveProtoCombine
 *     MiSoftFaultMappedView
 *     MiTranslatePageForCopy
 *     MiWalkEntireImage
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmCopyToCachedPage
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiReleaseFreshPageLocked
 *     MiReuseStandbyPage
 */

__int64 __fastcall MiLockLeafPage(unsigned __int64 *a1, char a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned int v7; // r15d
  __int64 v8; // r14

  while ( 1 )
  {
    while ( 1 )
    {
      v4 = *a1;
      v5 = *a1;
      if ( (*a1 & 1) != 0 )
      {
        goto LABEL_8;
      }
      if ( (*a1 & 0xC00) != 0x800 )
      {
        return 0LL;
      }
      if ( !v4 || !qword_140E2DD00 || (qword_140E2DD00 & v4) != 0 )
      {
        v5 = *a1;
        if ( qword_140E2DD00 )
        {
          if ( (v4 & 0x10) != 0 )
          {
            v5 = v4 & 0xFFFFFFFFFFFFFFEFuLL;
          }
          else
          {
            v5 = v4 & ~qword_140E2DD00;
          }
        }
LABEL_8:
        v6 = (v5 >> 12) & 0xFFFFFFFFFFLL;
        if ( v6 <= qword_140E2DD60 && ((*(_QWORD *)(48 * v6 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
        {
          break;
        }
      }
    }
    v7 = 0;
    v8 = 48 * v6 - 0x220000000000LL;
    if ( (a2 & 1) != 0 )
    {
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v7 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v7);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v8 + 24) < 0 );
      }
    }
    else
    {
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v7 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v7);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v8 + 24) < 0 );
      }
    }
    if ( *a1 == v4 )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( (*(_DWORD *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0
    && (a2 & 2) == 0 )
  {
    MiReuseStandbyPage(v8);
    MiReleaseFreshPageLocked(v8);
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    return 0LL;
  }
  return v8;
}
