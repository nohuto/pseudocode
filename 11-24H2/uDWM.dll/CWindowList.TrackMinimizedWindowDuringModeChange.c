/*
 * XREFs of ?TrackMinimizedWindowDuringModeChange@CWindowList@@QEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?EnsureMinimizedWindowListUpdated@CDisplayAnimatedVisual@@QEAAXPEAVCWindowData@@_N@Z
 */

void __fastcall CWindowList::TrackMinimizedWindowDuringModeChange(CWindowList *this, struct CWindowData *a2)
{
  CDisplayAnimatedVisual *v2; // rcx

  v2 = (CDisplayAnimatedVisual *)*((_QWORD *)this + 74);
  if ( v2 )
  {
    if ( *((_QWORD *)a2 + 56) )
    {
      CDisplayAnimatedVisual::EnsureMinimizedWindowListUpdated(v2, a2, (*((_DWORD *)a2 + 29) & 0x20000000) != 0);
    }
  }
}
