/*
 * XREFs of WerpAcquirePebLock @ 0x18008B198
 * Callers:
 *     WerpAddMetadataToPEB @ 0x1800897C0 (WerpAddMetadataToPEB.c)
 *     WerpUnregisterFile @ 0x180089DE8 (WerpUnregisterFile.c)
 *     WerpAddGatherToPEB @ 0x18008A860 (WerpAddGatherToPEB.c)
 *     WerpGetHeapHandle @ 0x18008AD90 (WerpGetHeapHandle.c)
 *     WerpUnregisterMemoryBlock @ 0x18008AEAC (WerpUnregisterMemoryBlock.c)
 *     WerpCheckOkToRegister @ 0x18008B050 (WerpCheckOkToRegister.c)
 *     WerpInitPEBStore @ 0x18008B45C (WerpInitPEBStore.c)
 *     WerpUnregisterMetadata @ 0x18008BDC4 (WerpUnregisterMetadata.c)
 *     WerpAddRuntimeDllToPEB @ 0x18008C1A0 (WerpAddRuntimeDllToPEB.c)
 *     WerpRegisterRestart @ 0x18008C698 (WerpRegisterRestart.c)
 *     WerpUnregisterRuntimeExceptionModule @ 0x18008C85C (WerpUnregisterRuntimeExceptionModule.c)
 *     WerpSetFlags @ 0x18008CA48 (WerpSetFlags.c)
 *     WerpSetMaxProcessHoldMilliseconds @ 0x18008D458 (WerpSetMaxProcessHoldMilliseconds.c)
 *     WerpUnregisterDumpCollection @ 0x1801224A0 (WerpUnregisterDumpCollection.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x18012634C (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpAddDumpCollectionToPEB @ 0x18015ADD8 (WerpAddDumpCollectionToPEB.c)
 * Callees:
 *     SleepEx @ 0x18008CC30 (SleepEx.c)
 */

__int64 WerpAcquirePebLock()
{
  unsigned int v0; // ebx
  int i; // edi

  v0 = -2147467259;
  for ( i = 0; i < 200; ++i )
  {
    if ( RtlTryAcquirePebLock() )
      return 0;
    SleepEx(0xAu, 0);
  }
  return v0;
}
