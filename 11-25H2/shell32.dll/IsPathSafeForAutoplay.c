/*
 * XREFs of IsPathSafeForAutoplay
 * Callers:
 *     ?_InitCustomEvent@CAutoPlayParams@@AEAA_NPEBG0@Z
 *     ?_ParseCameraIntent@CAutoPlayParams@@AEAAXPEBG0@Z
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsPathSafeForAutoplay(LPCWSTR lpFileName)
{
  DWORD FileAttributesW; // eax

  if ( PathIsUNCW(lpFileName) )
  {
    return 0LL;
  }
  FileAttributesW = GetFileAttributesW(lpFileName);
  return FileAttributesW == -1 || (FileAttributesW & 0x400) == 0;
}
