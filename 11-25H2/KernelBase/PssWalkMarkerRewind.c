/*
 * XREFs of PssWalkMarkerRewind @ 0x1800E5160
 * Callers:
 *     <none>
 * Callees:
 *     PsspValidateWin32WalkMarker @ 0x1800E51A0 (PsspValidateWin32WalkMarker.c)
 */

ULONG __fastcall PssWalkMarkerRewind(__int64 a1)
{
  NTSTATUS v2; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = PsspValidateWin32WalkMarker(a1, retaddr);
  if ( v2 < 0 )
    return RtlNtStatusToDosError(v2);
  *(_QWORD *)(a1 + 16) = 0LL;
  return 0;
}
