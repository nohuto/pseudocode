/*
 * XREFs of MiComputePartitionHugeIoSpaceSize
 * Callers:
 *     MiCreatePartitionOffsets
 * Callees:
 *     <none>
 */

unsigned __int64 MiComputePartitionHugeIoSpaceSize()
{
  return 16 * (unsigned __int16)KeNumberNodes * (unsigned __int64)(unsigned int)dword_140E2DE40[0];
}
