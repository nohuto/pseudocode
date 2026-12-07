/*
 * XREFs of MmGetDirectoryFrameFromProcess
 * Callers:
 *     PfpLogApplicationEvent
 * Callees:
 *     <none>
 */

__int64 __fastcall MmGetDirectoryFrameFromProcess(__int64 a1)
{
  return *(_QWORD *)(a1 + 40) >> 12;
}
