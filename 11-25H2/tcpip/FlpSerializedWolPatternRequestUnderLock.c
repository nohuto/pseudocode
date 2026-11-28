/*
 * XREFs of FlpSerializedWolPatternRequestUnderLock @ 0x140100DD8
 * Callers:
 *     FlpQueueWolPatternEntryDelete @ 0x1401008C0 (FlpQueueWolPatternEntryDelete.c)
 *     FlpAddWolPatternEntryToInterface @ 0x140100CD8 (FlpAddWolPatternEntryToInterface.c)
 *     FlpResetWolPatternEntries @ 0x1401235C4 (FlpResetWolPatternEntries.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1400FE86C (FlpDereferenceWolProviderInterface.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x140100ED8 (FlpSerializedNdisRequestUnderLock.c)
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
