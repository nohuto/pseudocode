/*
 * XREFs of EngMapFontFileFD
 * Callers:
 *     <none>
 * Callees:
 *     EngMapFontFileFDInternal
 */

BOOL __stdcall EngMapFontFileFD(ULONG_PTR iFile, PULONG *ppjBuf, ULONG *pcjBuf)
{
  return EngMapFontFileFDInternal((struct FILEVIEW *)iFile, ppjBuf, pcjBuf, 1);
}
