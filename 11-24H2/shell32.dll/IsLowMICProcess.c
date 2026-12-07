/*
 * XREFs of ?IsLowMICProcess@@YAHXZ
 * Callers:
 *     ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z
 *     ?_Init@CMtPtLocal@@AEAAJPEBG@Z
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z
 *     SHCreateLocalServer
 *     SHGetThreadUndoManager
 * Callees:
 *     ?IsProcessLowIL@@YAJPEAX@Z
 */

_BOOL8 IsLowMICProcess(void)
{
  HANDLE CurrentProcess; // rax

  CurrentProcess = GetCurrentProcess();
  return (unsigned int)IsProcessLowIL(CurrentProcess) == 0;
}
