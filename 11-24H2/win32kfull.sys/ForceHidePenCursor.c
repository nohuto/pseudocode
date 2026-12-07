/*
 * XREFs of ?ForceHidePenCursor@@YAXH@Z
 * Callers:
 *     ?DoHideInkCursorStart@HideInkCursorProvider@@AEAAJPEBUIFC_HIDE_INK_CURSOR_START_DATA@@@Z
 *     ?DoHideInkCursorStop@HideInkCursorProvider@@AEAAJPEBUIFC_HIDE_INK_CURSOR_STOP_DATA@@@Z
 * Callees:
 *     _anonymous_namespace_::SwitchMouseCursors
 */

void __fastcall ForceHidePenCursor(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rcx
  __int64 v3; // rcx

  v1 = a1;
  if ( (_DWORD)a1 != *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1) + 37504) + 96LL) )
  {
    *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v2) + 37504) + 96LL) = v1;
    if ( *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v3) + 37504) + 88LL) )
    {
      anonymous_namespace_::SwitchMouseCursors(3, 0);
    }
  }
}
