/*
 * XREFs of CiSchedulerUpdateSuspendState
 * Callers:
 *     CiProcessSuspend
 * Callees:
 *     CiSchedulerSetPriority
 */

char __fastcall CiSchedulerUpdateSuspendState(__int64 a1)
{
  char result; // al

  if ( (*(_BYTE *)(a1 + 148) & 1) == 0 )
  {
    return CiSchedulerSetPriority(a1);
  }
  if ( *(_BYTE *)(a1 + 107) != 0xFF )
  {
    result = KeSetBasePriorityThread(*(PKTHREAD *)(a1 + 96), *(_DWORD *)(a1 + 144));
  }
  *(_BYTE *)(a1 + 107) = -1;
  return result;
}
