/*
 * XREFs of ?AreDockTargetActiveForSnapMoveSize@WindowArrangement@@YA_NXZ
 * Callers:
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 * Callees:
 *     <none>
 */

char __fastcall WindowArrangement::AreDockTargetActiveForSnapMoveSize(WindowArrangement *this)
{
  char v1; // bl
  __int64 v2; // rcx

  v1 = 0;
  v2 = *(_QWORD *)(W32GetUserSessionState(this) + 50960);
  if ( *(_BYTE *)(v2 + 1) )
  {
    return *(_BYTE *)(*(_QWORD *)(W32GetUserSessionState(v2) + 50960) + 5LL) != 0;
  }
  return v1;
}
