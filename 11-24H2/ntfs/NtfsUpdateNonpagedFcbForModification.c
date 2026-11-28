/*
 * XREFs of NtfsUpdateNonpagedFcbForModification @ 0x1400277D0
 * Callers:
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x14004B3E0 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsUpdateNonpagedFcbForModification(__int64 a1, unsigned int a2, __int64 a3)
{
  __int16 v3; // bx
  unsigned __int16 v4; // r10
  unsigned __int16 v5; // dx

  v3 = a2;
  if ( a3 )
  {
    v4 = (a2 >> 11) & 1 | 2;
    if ( (a2 & 0x200) == 0 )
      v4 = (a2 >> 11) & 1;
    v5 = v4 | 4;
    if ( (v3 & 0x400) == 0 )
      v5 = v4;
    if ( (*(_WORD *)(a3 + 4) & v5) != v5 )
      _InterlockedOr16((volatile signed __int16 *)(a3 + 4), v5);
    *(_DWORD *)(a1 + 80) |= 0x1000u;
  }
  else
  {
    *(_DWORD *)(a1 + 80) |= 0x1000u;
  }
}
