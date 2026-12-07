/*
 * XREFs of IopAddStackSegmentKernelShadowStackToDump
 * Callers:
 *     IoAddThreadStackToDump
 *     IopMarkPagesForProcessorData
 * Callees:
 *     MmAddRangeToCrashDump
 */

__int64 __fastcall IopAddStackSegmentKernelShadowStackToDump(__int64 a1, __int64 a2)
{
  if ( *(_QWORD *)(a2 + 48) )
  {
    return MmAddRangeToCrashDump(a1, (*(_QWORD *)(a2 + 40) & 0xFFFFFFFFFFFFF000uLL) + 4096, 4096LL);
  }
  else
  {
    return 0LL;
  }
}
