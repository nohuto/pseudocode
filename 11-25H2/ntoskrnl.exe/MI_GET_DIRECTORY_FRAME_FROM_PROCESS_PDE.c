/*
 * XREFs of MI_GET_DIRECTORY_FRAME_FROM_PROCESS_PDE
 * Callers:
 *     MiInitializeSystemPageTable
 *     MiReplicatePteChangeToProcess
 * Callees:
 *     MiGetContainingPageTable
 */

__int64 __fastcall MI_GET_DIRECTORY_FRAME_FROM_PROCESS_PDE(__int64 a1, unsigned __int64 a2)
{
  if ( a1 )
  {
    return *(_QWORD *)(a1 + 40) >> 12;
  }
  else
  {
    return MiGetContainingPageTable(a2);
  }
}
