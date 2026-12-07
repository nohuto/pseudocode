/*
 * XREFs of ?ContainsFile@CFileSource@@QEAA_NPEBG@Z
 * Callers:
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z
 *     ?DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z
 */

bool __fastcall CFileSource::ContainsFile(CFileSource *this, const unsigned __int16 *a2)
{
  return (unsigned int)CFileSource::_GetCandidateFilePosition(this, a2, 0LL) == 0;
}
