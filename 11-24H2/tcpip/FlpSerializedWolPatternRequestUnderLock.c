/*
 * XREFs of FlpSerializedWolPatternRequestUnderLock @ 0x140100B38
 * Callers:
 *     FlpQueueWolPatternEntryDelete @ 0x140100620 (FlpQueueWolPatternEntryDelete.c)
 *     FlpAddWolPatternEntryToInterface @ 0x140100A38 (FlpAddWolPatternEntryToInterface.c)
 *     FlpResetWolPatternEntries @ 0x140123324 (FlpResetWolPatternEntries.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1400FE5CC (FlpDereferenceWolProviderInterface.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x140100C38 (FlpSerializedNdisRequestUnderLock.c)
 */

__int64 __fastcall FlpSerializedWolPatternRequestUnderLock(volatile signed __int32 *Context)
{
  __int64 v2; // r8
  unsigned int v3; // edi

  if ( !RoReferenceEx(Context + 215) )
    return 3221225558LL;
  v3 = FlpSerializedNdisRequestUnderLock((PVOID)Context, v2, 0LL);
  if ( v3 != 259 )
    FlpDereferenceWolProviderInterface((__int64)Context);
  return v3;
}
