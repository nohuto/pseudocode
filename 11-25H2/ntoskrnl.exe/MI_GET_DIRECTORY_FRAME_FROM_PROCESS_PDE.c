/*
 * XREFs of MI_GET_DIRECTORY_FRAME_FROM_PROCESS_PDE
 * Callers:
 *     MiInitializeSystemPageTable
 *     MiReplicatePteChangeToProcess
 * Callees:
 *     MiGetContainingPageTable
 */

__int64 __fastcall MI_GET_DIRECTORY_FRAME_FROM_PROCESS_PDE(PEPROCESS a1, unsigned __int64 a2)
{
  if ( a1 )
  {
    return a1->DirectoryTableBase >> 12;
  }
  else
  {
    return MiGetContainingPageTable(a2);
  }
}
