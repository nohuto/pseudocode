/*
 * XREFs of NtfsGetVcbFromDeviceObject @ 0x14003C188
 * Callers:
 *     NtfsMasterIrpSyncCompletionRoutine @ 0x140027850 (NtfsMasterIrpSyncCompletionRoutine.c)
 *     NtfsAssociatedIrpCompletionRoutine @ 0x14002CE20 (NtfsAssociatedIrpCompletionRoutine.c)
 *     NtfsPagingFileCompletionRoutine @ 0x14002D420 (NtfsPagingFileCompletionRoutine.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall NtfsGetVcbFromDeviceObject(__int64 a1)
{
  _WORD *result; // rax

  result = 0LL;
  if ( a1 )
  {
    if ( *(_WORD *)(a1 + 2) >= 0x33C0u )
    {
      result = (_WORD *)(a1 + 384);
      if ( a1 == -384 || *result != 1793 )
        return 0LL;
    }
  }
  return result;
}
