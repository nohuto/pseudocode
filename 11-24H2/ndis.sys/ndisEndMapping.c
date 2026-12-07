/*
 * XREFs of ndisEndMapping
 * Callers:
 *     ?ndisImmediateReadWriteSharedMemory@@YAXPEAXKPEAEKE@Z
 *     ndisImmediateReadWritePort
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisEndMapping(void *a1, unsigned int a2, char a3)
{
  if ( a3 )
  {
    MmUnmapIoSpace(a1, a2);
  }
  return 0LL;
}
