/*
 * XREFs of NtGdiFlushUserBatch
 * Callers:
 *     <none>
 * Callees:
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 */

void NtGdiFlushUserBatch()
{
  __int64 v0; // r9

  if ( (unsigned int)GreStackExpansionRequired(0x2000LL) )
  {
    LOBYTE(v0) = 1;
    GrepExpandKernelStackAndCalloutEx((__int64)NtGdiFlushUserBatchInternal, 0LL, 0x2000LL, v0, 0LL);
  }
  else
  {
    NtGdiFlushUserBatchInternal(0LL);
  }
}
