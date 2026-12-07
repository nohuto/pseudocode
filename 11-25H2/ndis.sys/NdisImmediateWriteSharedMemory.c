/*
 * XREFs of NdisImmediateWriteSharedMemory
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisImmediateReadWriteSharedMemory@@YAXPEAXKPEAEKE@Z
 */

void __fastcall NdisImmediateWriteSharedMemory(_QWORD *a1, ULONG a2, unsigned __int8 *a3, unsigned int a4)
{
  ndisImmediateReadWriteSharedMemory(a1, a2, a3, a4, 0);
}
