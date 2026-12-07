/*
 * XREFs of KiSaveCurrentEtwTraceBuffer
 * Callers:
 *     KiCollectTriageDumpDataBlocks
 * Callees:
 *     EtwGetProcessorBuffer
 *     IoAddTriageDumpDataBlock
 */

char KiSaveCurrentEtwTraceBuffer()
{
  int ProcessorBuffer; // eax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  ProcessorBuffer = EtwGetProcessorBuffer(2u, KeGetCurrentPrcb()->Number, (__int64)&v8);
  if ( ProcessorBuffer >= 0 )
  {
    v1 = 0x2000LL;
    v2 = v8 + HIDWORD(v8);
    *(_QWORD *)&KiCurrentEtwBufferBase = v8;
    *(_QWORD *)&KiCurrentEtwBufferOffset = v2;
    if ( HIDWORD(v8) >= 0x2000uLL )
    {
      v3 = v2 - 0x2000;
    }
    else
    {
      v1 = (unsigned int)(v2 - v8);
      v3 = v8;
    }
    IoAddTriageDumpDataBlock(v3, (PVOID)v1);
    IoAddTriageDumpDataBlock((__int64)&KiCurrentEtwBufferBase, (PVOID)8);
    LOBYTE(ProcessorBuffer) = IoAddTriageDumpDataBlock((__int64)&KiCurrentEtwBufferOffset, (PVOID)8);
  }
  if ( ErrorLogSessionOpened )
  {
    ProcessorBuffer = EtwGetProcessorBuffer(
                        (unsigned __int16)IopErrorLogSession,
                        KeGetCurrentPrcb()->Number,
                        (__int64)&v8);
    if ( ProcessorBuffer >= 0 )
    {
      v4 = 4096LL;
      v5 = v8 + HIDWORD(v8);
      *(_QWORD *)&KiCurrentErrLogBufferBase = v8;
      *(_QWORD *)&KiCurrentErrLogBufferOffset = v5;
      if ( HIDWORD(v8) >= 0x1000uLL )
      {
        v6 = v5 - 4096;
      }
      else
      {
        v4 = (unsigned int)(v5 - v8);
        v6 = v8;
      }
      IoAddTriageDumpDataBlock(v6, (PVOID)v4);
      IoAddTriageDumpDataBlock((__int64)&KiCurrentErrLogBufferBase, (PVOID)8);
      LOBYTE(ProcessorBuffer) = IoAddTriageDumpDataBlock((__int64)&KiCurrentErrLogBufferOffset, (PVOID)8);
    }
  }
  return ProcessorBuffer;
}
