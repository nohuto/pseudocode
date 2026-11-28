/*
 * XREFs of ?ContainsFile@CFileSource@@QEAA_NPEBG@Z @ 0x18022F7F0
 * Callers:
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ @ 0x180101230 (-_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ.c)
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x1801017BC (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     ?DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180598480 (-DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x180117F4C (-_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z.c)
 */

bool __fastcall CFileSource::ContainsFile(CFileSource *this, const unsigned __int16 *a2)
{
  return (unsigned int)CFileSource::_GetCandidateFilePosition(this, a2, 0LL) == 0;
}
