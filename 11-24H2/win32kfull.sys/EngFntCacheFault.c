/*
 * XREFs of EngFntCacheFault
 * Callers:
 *     ?FntCacheAllocate@UmfdFontCacheEntry@@SA_NPEAEIIW4FontDriverType@@@Z
 *     ?UmfdDispatchEscape@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     UmfdLoadFontFileView
 * Callees:
 *     bSetFntCacheReg
 */

void __stdcall EngFntCacheFault(ULONG ulFastCheckSum, ULONG iFaultMode)
{
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rdx

  v3 = *(_QWORD *)(W32GetSessionState(ulFastCheckSum, iFaultMode) + 96);
  if ( (*(_DWORD *)(v3 + 19592) & 3) != 0 )
  {
    v5 = *(_QWORD *)(v3 + 19600);
    if ( v5 )
    {
      if ( iFaultMode - 1 <= 1 && (*(_DWORD *)(v5 + 16) & 1) == 0 )
      {
        *(_DWORD *)(v5 + 16) |= 1u;
        bSetFntCacheReg(1LL, *(unsigned int *)(*(_QWORD *)(v3 + 19600) + 16LL), v3, v4);
      }
    }
  }
}
