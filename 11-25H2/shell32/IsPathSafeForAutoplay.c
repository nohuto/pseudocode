/*
 * XREFs of IsPathSafeForAutoplay @ 0x180271F2C
 * Callers:
 *     ?_InitCustomEvent@CAutoPlayParams@@AEAA_NPEBG0@Z @ 0x1803049C8 (-_InitCustomEvent@CAutoPlayParams@@AEAA_NPEBG0@Z.c)
 *     ?_ParseCameraIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x180305310 (-_ParseCameraIntent@CAutoPlayParams@@AEAAXPEBG0@Z.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x180485470 (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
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
