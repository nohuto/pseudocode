/*
 * XREFs of MiObtainProtoReference
 * Callers:
 *     MiCopyDataPageToImagePage
 *     MiCopyFileOnlyGlobalSubsectionPage
 *     MiFinishMdlForMappedFileFault
 *     MiFlushWaitForReadInProgress
 *     MiHandleCollidedFault
 *     MiIdealClusterPage
 *     MiPfPutPagesInTransition
 *     MiResolveDemandZeroFault
 *     MiResolvePageFileFault
 *     MiTranslatePageForCopy
 *     MiWalkEntireImage
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiAreChargesNeededToLockPage
 *     MiChargeForLockedPage
 */

__int64 __fastcall MiObtainProtoReference(__int64 a1, char a2)
{
  volatile signed __int32 *v2; // rbx
  unsigned int v3; // edi
  __int64 result; // rax
  int v6; // [rsp+38h] [rbp+10h]

  v2 = (volatile signed __int32 *)(a1 + 24);
  v3 = 0;
  if ( (a2 & 1) != 0 )
  {
    while ( _interlockedbittestandset64(v2, 0x3FuLL) )
    {
      do
      {
        if ( (++v3 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v3);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)v2 < 0 );
    }
  }
  else
  {
    while ( _interlockedbittestandset64(v2, 0x3FuLL) )
    {
      do
      {
        if ( (++v3 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v3);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)v2 < 0 );
    }
  }
  if ( !(unsigned int)MiAreChargesNeededToLockPage(a1) || (unsigned int)MiChargeForLockedPage(a1, 1) )
  {
    v6 = *(_DWORD *)(a1 + 32);
    LOWORD(v6) = v6 + 1;
    *(_DWORD *)(a1 + 32) = v6;
  }
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)v2, 0x7FFFFFFFFFFFFFFFuLL);
  return result;
}
