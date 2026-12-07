/*
 * XREFs of ViHalPreprocessOptions
 * Callers:
 *     ADD_MAP_REGISTERS
 *     DECREMENT_ADAPTER_CHANNELS
 *     DECREMENT_COMMON_BUFFERS
 *     DECREMENT_SCATTER_GATHER_LISTS
 *     INCREASE_MAPPED_TRANSFER_BYTE_COUNT
 *     INCREMENT_ADAPTER_CHANNELS
 *     SUBTRACT_MAP_REGISTERS
 *     VERIFY_BUFFER_LOCKED
 *     VF_ASSERT_IRQL
 *     VF_ASSERT_MAX_IRQL
 *     VfBuildScatterGatherList
 *     VfBuildScatterGatherListEx
 *     VfCreateCommonBufferFromMdl
 *     VfFlushAdapterBuffers
 *     VfGetScatterGatherList
 *     VfGetScatterGatherListEx
 *     VfMapTransfer
 *     VfMapTransferEx
 *     VfPutDmaAdapter
 *     ViAllocateMapRegistersFromFile
 *     ViCheckPadding
 *     ViCheckTag
 *     ViCopyDeviceDescription
 *     ViFlushDoubleBuffer
 *     ViGetAdapterInformationInternal
 *     ViGetMdlBufferSa
 *     ViGetRealDmaAdapter
 *     ViMapDoubleBuffer
 *     ViReleaseDmaAdapter
 * Callees:
 *     DbgPrintEx
 *     VfUtilDbgPrint
 */

__int64 __fastcall ViHalPreprocessOptions(_DWORD *a1, __int64 *a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v7; // ebx
  const CHAR *v8; // rdi
  __int64 result; // rax

  v7 = a3 & 0x10000000;
  v8 = (const CHAR *)a2;
  if ( (a3 & 0x10000000) != 0 )
  {
    a3 = (unsigned int)a3 & 0xEFFFFFFF;
  }
  result = (unsigned int)*a1;
  if ( (_DWORD)result == -1 )
  {
    if ( (unsigned int)a3 >= 0x28 )
    {
      *a1 = 4;
      goto LABEL_9;
    }
    a2 = ViHalDefaultActions;
    result = *((unsigned int *)ViHalDefaultActions + a3);
    *a1 = result;
  }
  if ( !(_DWORD)result )
  {
    return result;
  }
  if ( (result & 0x10) != 0 )
  {
    *a1 = 0;
  }
LABEL_9:
  VfUtilDbgPrint((int)"**************** HAL Verifier Detected Violation ****************\n", a2, a3);
  VfUtilDbgPrint((int)"**\n");
  VfUtilDbgPrint((int)"** VF: ");
  if ( v7 )
  {
    DbgPrintEx(0x65u, 0, v8, a5, a6);
  }
  else
  {
    DbgPrintEx(0x65u, 0, v8, a4, a5, a6);
  }
  VfUtilDbgPrint((int)"\n");
  VfUtilDbgPrint((int)"**\n");
  return VfUtilDbgPrint((int)"*****************************************************************\n");
}
