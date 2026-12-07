/*
 * XREFs of UsingPenCursors
 * Callers:
 *     ?IsCursorImageSuppressed@@YA_NXZ
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00W4_CommitMousePosAndMoveOptions@@PEAU_MousePacketPerf@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall UsingPenCursors(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx

  v1 = 0;
  v2 = *(_QWORD *)(W32GetUserSessionState(a1) + 37504);
  if ( *(_DWORD *)(v2 + 88) || *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v2) + 37504) + 92LL) )
  {
    return 1;
  }
  return v1;
}
