/*
 * XREFs of IsPathSafeForAutoplay @ 0x180275D8C
 * Callers:
 *     ?_InitCustomEvent@CAutoPlayParams@@AEAA_NPEBG0@Z @ 0x1802FD888 (-_InitCustomEvent@CAutoPlayParams@@AEAA_NPEBG0@Z.c)
 *     ?_ParseCameraIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x1802FE1D0 (-_ParseCameraIntent@CAutoPlayParams@@AEAAXPEBG0@Z.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x180479420 (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsPathSafeForAutoplay(LPCWSTR lpFileName)
{
  DWORD FileAttributesW; // eax

  if ( PathIsUNCW(lpFileName) )
    return 0LL;
  FileAttributesW = GetFileAttributesW(lpFileName);
  return FileAttributesW == -1 || (FileAttributesW & 0x400) == 0;
}
