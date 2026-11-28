/*
 * XREFs of NtfsUpdateNonpagedFcbForAccess @ 0x14003567C
 * Callers:
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x14004B1A0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 * Callees:
 *     <none>
 */

int __fastcall NtfsUpdateNonpagedFcbForAccess(__int64 a1, __int16 a2, __int64 a3)
{
  int result; // eax

  if ( (a2 & 0x800) != 0 && a3 && (*(_WORD *)(a3 + 4) & 1) == 0 )
    _InterlockedOr16((volatile signed __int16 *)(a3 + 4), 1u);
  result = *(_DWORD *)(a1 + 80) | 0x80000;
  *(_DWORD *)(a1 + 80) = result;
  return result;
}
