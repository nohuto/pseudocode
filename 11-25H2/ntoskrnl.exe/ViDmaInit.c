/*
 * XREFs of ViDmaInit
 * Callers:
 *     VfDmaPluginEntry
 * Callees:
 *     ExInitializeNPagedLookasideListInternal
 */

void ViDmaInit()
{
  if ( !ViAdapterListInitialized )
  {
    qword_140F04210 = 0LL;
    ViAdapterList.Blink = &ViAdapterList;
    ViAdapterList.Flink = &ViAdapterList;
    ViAdapterListInitialized = 1;
  }
  if ( !ViDomainCommonBufferListInitialized )
  {
    qword_140F04230 = 0LL;
    qword_140F04228 = (__int64)&ViDomainCommonBufferList;
    ViDomainCommonBufferList = (__int64)&ViDomainCommonBufferList;
    ViDomainCommonBufferListInitialized = 1;
  }
  if ( !ViHalWaitBlockLookasideInitialized )
  {
    ExInitializeNPagedLookasideListInternal(
      &ViHalWaitBlockLookaside,
      0LL,
      (void (__stdcall *)(PVOID))VfUtilFreePoolCheckIRQL,
      512,
      152,
      1449943368,
      16,
      VfInitializedWithoutReboot);
    ViHalWaitBlockLookasideInitialized = 1;
  }
  ViVerifyDma = 1;
  if ( (unsigned int)HalPrivateDispatchTable >= 0x3D )
  {
    VfRealHalAllocateMapRegisters = (__int64)off_140E00850[0];
    off_140E00850[0] = (__int64 (__fastcall *)())VfHalAllocateMapRegisters;
  }
  ViDoubleBufferDma = 1;
}
