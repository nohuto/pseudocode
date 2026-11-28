/*
 * XREFs of ?IsLowMICProcess@@YAHXZ @ 0x1800B30A8
 * Callers:
 *     SHGetThreadUndoManager @ 0x18006B5C0 (SHGetThreadUndoManager.c)
 *     SHCreateLocalServer @ 0x1800B3030 (SHCreateLocalServer.c)
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x1800B4B20 (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ?_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z @ 0x1805C40B0 (-_CreateMtPtLocalFromVolumeGuid@CMtPtLocal@@CAJPEBGPEAPEAVCMountPoint@@@Z.c)
 *     ?_Init@CMtPtLocal@@AEAAJPEBG@Z @ 0x1805C5274 (-_Init@CMtPtLocal@@AEAAJPEBG@Z.c)
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x1805CCCDC (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 * Callees:
 *     ?IsProcessLowIL@@YAJPEAX@Z @ 0x1800B3228 (-IsProcessLowIL@@YAJPEAX@Z.c)
 */

_BOOL8 IsLowMICProcess(void)
{
  HANDLE CurrentProcess; // rax

  CurrentProcess = GetCurrentProcess();
  return (unsigned int)IsProcessLowIL(CurrentProcess) == 0;
}
