/*
 * XREFs of WerpAcquirePebLock @ 0x1800A77C4
 * Callers:
 *     WerpAddRuntimeDllToPEB @ 0x1800A5A48 (WerpAddRuntimeDllToPEB.c)
 *     WerpAddMetadataToPEB @ 0x1800A5E5C (WerpAddMetadataToPEB.c)
 *     WerpUnregisterFile @ 0x1800A63EC (WerpUnregisterFile.c)
 *     WerpAddGatherToPEB @ 0x1800A6EA0 (WerpAddGatherToPEB.c)
 *     WerpGetHeapHandle @ 0x1800A73A8 (WerpGetHeapHandle.c)
 *     WerpUnregisterMemoryBlock @ 0x1800A74C8 (WerpUnregisterMemoryBlock.c)
 *     WerpCheckOkToRegister @ 0x1800A7678 (WerpCheckOkToRegister.c)
 *     WerpInitPEBStore @ 0x1800A7A7C (WerpInitPEBStore.c)
 *     WerpUnregisterMetadata @ 0x1800A83A0 (WerpUnregisterMetadata.c)
 *     WerpRegisterRestart @ 0x1800A8AFC (WerpRegisterRestart.c)
 *     WerpUnregisterRuntimeExceptionModule @ 0x1800A8CCC (WerpUnregisterRuntimeExceptionModule.c)
 *     WerpSetFlags @ 0x1800A8EBC (WerpSetFlags.c)
 *     WerpSetMaxProcessHoldMilliseconds @ 0x1800A977C (WerpSetMaxProcessHoldMilliseconds.c)
 *     WerpUnregisterDumpCollection @ 0x180125AD4 (WerpUnregisterDumpCollection.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x18012C24C (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpAddDumpCollectionToPEB @ 0x18015FB00 (WerpAddDumpCollectionToPEB.c)
 * Callees:
 *     SleepEx @ 0x180073B20 (SleepEx.c)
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
