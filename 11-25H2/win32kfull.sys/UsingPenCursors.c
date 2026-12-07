/*
 * XREFs of UsingPenCursors
 * Callers:
 *     ?IsCursorImageSuppressed@@YA_NXZ
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00W4_CommitMousePosAndMoveOptions@@PEAU_MousePacketPerf@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall UsingPenCursors(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx

  v2 = 0;
  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 37504);
  if ( *(_DWORD *)(v4 + 88) || *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v4, v3) + 37504) + 92LL) )
  {
    return 1;
  }
  return v2;
}
